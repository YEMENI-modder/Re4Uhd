// Damage: of weapons against enemies, and taking life from anyone
#include "game.h"

// ---------------------------------------------------------------------------------------------
// GetWepDmVal: damage of a weapon against an enemy, before the adaptive difficulty.
// ---------------------------------------------------------------------------------------------

const uint32_t WEAPON_COUNT        = 49;    // entries in each damage table
const uint32_t WEAPON_MELEE        = 0x14;  // no name in the game files: kicks, judging by who it is stronger for
const int      MAX_FIREPOWER_INDEX = 7;     // one past the last column, as in the game
const int      PRL412_FULL_CHARGE  = 29999;
const float    KNIFE_BONUS         = 1.3f;

static const int *DamageTable(int enemyId)
{
    switch (enemyId)
    {
        case EM_CROW: case EM_SNAKE: case EM_BASS: case EM_CHICKEN:
        case EM_BAT:  case EM_BEAR_TRAP_MINE_TRAP: case EM_SPIDER:
            return Dmg_tbl_sml;
        case EM_IT_U_3: case EM_MENDEZ: case EM_SALAZAR:
            return Dmg_tbl_em32;
        case EM_EL_GIGANTE:              return Dmg_tbl_em2b;
        case EM_VERDUGO:                 return Dmg_tbl_em2c;
        case EM_NOVISTADOR:              return Dmg_tbl_em2d;
        case EM_SADDLER:                 return Dmg_tbl_em31;
        case EM_REGENERATOR_IRON_MAIDEN: return Dmg_tbl_em36;
        case EM_KRAUSER:                 return Dmg_tbl_em39;
        case EM_KNIGHT:                  return Dmg_tbl_em3c;
        case EM_SADDLER_2:               return Dmg_tbl_em3f;       // Separate Ways
        case EM_CANNON:                  return Dmg_tbl_em4e;
        default:                         return Dmg_tbl_em10;       // Ganados and the rest
    }
}

static float FirepowerMultiplier(uint32_t weapon, bool closeRange)
{
    int level = pG->firepowerLevel;
    if (level > MAX_FIREPOWER_INDEX)
        level = MAX_FIREPOWER_INDEX;

    // Shotguns use weaker numbers when the target is far
    if (!closeRange)
    {
        if (weapon == WEP_SHOTGUN)  return WeaponLevelTblShotGun[0][level];
        if (weapon == WEP_STRIKER)  return WeaponLevelTblShotGun[1][level];
        if (weapon == WEP_RIOT_GUN) return WeaponLevelTblShotGun[2][level];
    }
    return WeaponLevelTbl[weapon][level];
}

static int MeleeMultiplier(int character)
{
    switch (character)
    {
        case KRAUSER: case WESKER:  return 10;
        case HUNK:                  return 5;
        case ADA:                   return 2;
        default:                    return 1;
    }
}

// Very easy only: a random double hit, more likely when the player is low on life
static bool LuckyHit()
{
    switch (pPL->getLifeLevel())
    {
        case LIFE_CAUTION: return (Rnd() & 3) == 0;   // 1 in 4
        case LIFE_DANGER:  return (Rnd() & 1) == 0;   // 1 in 2
        default:           return (Rnd() & 7) == 0;   // fine: 1 in 8
    }
}

int GetWepDmVal(Enemy *enemy, uint32_t weapon, uint32_t closeRange)
{
    if (weapon >= WEAPON_COUNT)
        weapon = WEP_HANDGUN;

    int base = DamageTable(enemy->id)[weapon];
    if (weapon == WEAPON_MELEE)
        base *= MeleeMultiplier(pG->character);

    int damage = (int)((double)base * FirepowerMultiplier(weapon, closeRange) + 0.5);

    if (pG->difficulty <= VERY_EASY)
    {
        damage *= 2;
        if (weapon != WEP_KNIFE && LuckyHit())
            damage *= 2;
    }

    if (weapon == WEP_NEW_WEAPON_SC /* P.R.L. 412 */ && pPL->laserType == 1)
        return PRL412_FULL_CHARGE;

    // Using the knife by hand is stronger than the automatic knife
    if (weapon == WEP_KNIFE && pPL->weapon && pPL->weapon->autoKnife <= 0)
        return (int)((double)damage * KNIFE_BONUS);

    return damage;
}

// ---------------------------------------------------------------------------------------------
// LifeDownSet2: takes life from an enemy, the partner or the player. Returns the life left.
// ---------------------------------------------------------------------------------------------

const uint32_t CANNOT_KILL = 1;         // flag: leave at least 1 life

const float    ARMOR_RATE       = 0.7f;
const float    MERCENARIES_RATE = 0.8f; // Japanese language only
const float    VERY_EASY_RATE   = 0.25f;
const float    TAKEN_PER_LEVEL  = 0.1f;
const float    DEALT_BELOW_5    = 0.2f;
const float    DEALT_ABOVE_5    = 0.03f;
const int      MERCY_LIFE       = 300;  // above this life, one hit may be stopped from killing

// 0.5 at level 0, 1.0 at level 5, 1.5 at level 10
static float DamageTakenRate()
{
    return (float)(pG->difficultyLevel * (double)TAKEN_PER_LEVEL + 0.5);
}

// 2.0 at level 0, 1.0 at level 5, 0.85 at level 10
static float DamageDealtRate()
{
    int level = pG->difficultyLevel;
    if (level <= 5)
        return (float)(2.0 - level * (double)DEALT_BELOW_5);
    return (float)(1.0 - (level - 5) * (double)DEALT_ABOVE_5);
}

static int Scale(int damage, float rate)
{
    float scaled = (float)((double)damage * rate);
    return (int)scaled;
}

static void TakeLife(int16_t &life, int damage, bool cannotKill)
{
    life -= (damage > life) ? life : damage;
    if (life <= 0 && cannotKill)
        life = 1;
}

// Being hit hard makes the game easier
static void CountHitOnPlayer(int damage)
{
    if (damage > 500)
        GameAddPoint(POINT_PLAYER_BIG_HIT);
    else if (damage > 100)
        GameAddPoint(POINT_PLAYER_HIT);
}

const int LAST_PARTNER = 0x0D, FIRST_ENEMY = 0x10, LAST_ENEMY = 0x4F;

static bool IsEnemy(int id) { return id >= FIRST_ENEMY && id <= LAST_ENEMY; }

static bool DifficultyApplies(int id)
{
    switch (id)
    {
        case EM_BASS: case EM_SPIDER: case 0x33: case EM_TRUCK_AMMO_WAGON: case EM_HELICOPTER: case 0x3E:
            return false;
        default:
            return IsEnemy(id);
    }
}

static int DamageEnemy(Enemy *enemy, int damage, uint32_t flags)
{
    if (enemy->hp <= 0)
        return 0;

    if (DifficultyApplies(enemy->id))
    {
        damage = Scale(damage, DamageDealtRate());
        if (damage > 100)
            GameAddPoint(POINT_ENEMY_BIG_HIT);
    }

    int16_t life = enemy->hp;
    TakeLife(life, damage, flags & CANNOT_KILL);
    enemy->hp = life;

    if (life <= 0 && IsEnemy(enemy->id))
        GameAddPoint(POINT_ENEMY_DIED);
    return life;
}

static int DamagePartner(Enemy *partner, int damage, uint32_t flags)
{
    if (pG->partnerHp <= 0)
        return 0;

    damage = Scale(damage, DamageTakenRate());
    if (pG->difficulty <= VERY_EASY)
        damage = (int)((double)damage * VERY_EASY_RATE);

    bool ashleyInArmor = partner->id == EM_ASHLEY && pG->ashleyCostume == 2;
    if (ashleyInArmor)
        return pG->partnerHp = pG->partnerHpMax;    // the knight armor: no damage, full life

    CountHitOnPlayer(damage);

    int16_t life = pG->partnerHp;
    TakeLife(life, damage, flags & CANNOT_KILL);
    return pG->partnerHp = life;
}

// Keeps the player alive at 1 life instead of dying from one hit:
// always when the adaptive difficulty is low, otherwise 1 time in 4.
static bool Mercy()
{
    if (pG->playerHp <= MERCY_LIFE)
        return false;
    bool lucky = Rnd() % 4 == 0;
    return lucky || pG->difficultyLevel < 3;
}

static int DamagePlayer(int damage, uint32_t flags)
{
    if (pG->playerHp <= 0)
        return 0;

    float rate = DamageTakenRate();
    if (PlIsArmor())
        rate = (float)((double)rate * ARMOR_RATE);
    if (pSys->language == 0 && (pG->systemFlags & MERCENARIES))
        rate = (float)((double)rate * MERCENARIES_RATE);

    damage = Scale(damage, rate);
    if (pG->difficulty <= VERY_EASY)
        damage = (int)((double)damage * VERY_EASY_RATE);

    bool ashleyInArmor = pG->character == ASHLEY && pG->ashleyCostume == 2;
    if (ashleyInArmor)
        damage = 0;
    else
        CountHitOnPlayer(damage);

    bool mercy = Mercy();
    if (ashleyInArmor)
        return pG->playerHp = pG->playerHpMax;

    int16_t life = pG->playerHp;
    TakeLife(life, damage, mercy || (flags & CANNOT_KILL));
    return pG->playerHp = life;
}

// Body armor: Leon only, and never in Professional
bool PlIsArmor()
{
    return !(pG->systemFlags & PRO_MODE) && pG->character == LEON && Has(ITEM_ASSAULT_JACKET);
}

int LifeDownSet2(Enemy *target, int damage, int spread, uint32_t flags)
{
    int random = Rnd() << 8;
    random |= Rnd();
    if (spread)
        damage += random % (2 * spread) - spread;   // damage - spread to damage + spread - 1

    if (target->id == EM_PLAYER)       return DamagePlayer(damage, flags);
    if (target->id <= LAST_PARTNER) return DamagePartner(target, damage, flags);
    return DamageEnemy(target, damage, flags);
}

int LifeDownSet(Enemy *target, int damage, int spread)
{
    return LifeDownSet2(target, damage, spread, 0);
}
