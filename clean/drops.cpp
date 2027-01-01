// What enemies drop
#include "game.h"

static bool Percent(int chance)         // true `chance` times in 100
{
    return Rnd() % 100 < chance;
}

static int Give(uint32_t *item, uint32_t *amount, uint32_t id, uint32_t count)
{
    *item = id;
    *amount = count;                    // 0: the default amount of the item
    return true;
}

// ------------------------------------------------------------------ what the player already has

// Few points: the player needs ammo
uint32_t GetBulletPoint()
{
    uint32_t handgun = ItemMgr.bulletNumTotal(ITEM_BULLET_9MM_H);
    uint32_t shells  = ItemMgr.bulletNumTotal(ITEM_BULLET_12GG);
    uint32_t smg     = ItemMgr.bulletNumTotal(ITEM_BULLET_9MM_M);

    uint32_t points = shells * 4;
    if (handgun) points += handgun / 2 + 1;
    if (smg)     points += smg / 3 + 1;
    if (ItemMgr.bulletNumTotal(ITEM_BULLET_ARROW)) points += 5;
    return points;
}

// Few points: the player needs healing
uint32_t GetRecoveryPoint()
{
    return ItemMgr.num(ITEM_HERB_G) + ItemMgr.num(ITEM_SPRAY) + ItemMgr.num(ITEM_HERB_G_G) + ItemMgr.num(ITEM_HERB_G_G_G)
         + ItemMgr.num(ITEM_HERB_G_R_Y) + ItemMgr.num(ITEM_HERB_G_R) + 2 * ItemMgr.num(ITEM_HERB_G_Y);
}

static bool HasShotgun()    { return Has(ITEM_SHOTGUN) || Has(ITEM_ADA_SHOT_GUN) || Has(ITEM_STRIKER) || Has(ITEM_RIOT_GUN); }
static bool HasRifle()      { return Has(ITEM_S_FIELD) || Has(ITEM_HK_SNIPER); }
static bool HasMachineGun() { return Has(ITEM_STYER) || Has(ITEM_STYER_ST) || Has(ITEM_ADA_MACHINE_GUN) || Has(ITEM_KRAUSER_MACHINE_GUN); }
static bool HasMagnum()     { return Has(ITEM_CIVILIAN) || Has(ITEM_GOV); }
static bool HasMineThrower(){ return Has(ITEM_MINE) || Has(ITEM_MINE_SC); }

static bool HasOnlyHandguns()
{
    return !HasShotgun() && !HasRifle() && !HasMachineGun() && !HasMagnum() && !HasMineThrower()
        && !Has(ITEM_SW500) && !Has(ITEM_BOW_GUN) && !Has(ITEM_THOMPSON);
}

// ------------------------------------------------------------------ ammo in the extra modes

static int DropSmgAmmo(uint32_t *item, uint32_t *amount)   { return Give(item, amount, ITEM_BULLET_9MM_M, Rnd() % 10 < 5 ? 30 : 50); }
static int DropRifleAmmo(uint32_t *item, uint32_t *amount, int threeFrom) { return Give(item, amount, ITEM_BULLET_223IN, Rnd() % 10 >= threeFrom ? 3 : 2); }

static int DropInAssignmentAda(uint32_t *item, uint32_t *amount)
{
    int roll = Rnd() % 100;
    if (roll < 50) return Give(item, amount, ITEM_BULLET_9MM_H, Rnd() % 10 < 7 ? 10 : 15);
    if (roll < 90) return DropSmgAmmo(item, amount);
    if (roll < 95) return DropRifleAmmo(item, amount, 8);
    return Give(item, amount, ITEM_GRENADE, 0);
}

static int DropInMercenaries(uint32_t *item, uint32_t *amount)
{
    int roll = Rnd() % 100;
    switch (pG->character)
    {
        case ADA:
            if (roll < 30) return Give(item, amount, ITEM_BULLET_9MM_H, 0);
            if (roll < 65) return DropSmgAmmo(item, amount);
            if (roll < 85) return Give(item, amount, ITEM_FLAME_GRENADE, 0);
            return DropRifleAmmo(item, amount, 8);

        case HUNK:
            if (roll < 75) return DropSmgAmmo(item, amount);
            return Give(item, amount, ITEM_GRENADE, 0);

        case KRAUSER:
            if (roll < 75) return Give(item, amount, ITEM_BULLET_ARROW, Rnd() % 10 < 6 ? 5 : 10);
            return Give(item, amount, ITEM_LIGHT_GRENADE, 0);

        case WESKER:
            if (roll < 25) return Give(item, amount, ITEM_BULLET_9MM_H, 0);
            if (roll < 70)
                Rnd();                  // the game picks magnum ammo here, then replaces it with rifle ammo: a bug, he never gets it
            if (roll < 80) return DropRifleAmmo(item, amount, 8);
            if (roll < 90) return Give(item, amount, ITEM_GRENADE, 0);
            if (roll < 95) return Give(item, amount, ITEM_LIGHT_GRENADE, 0);
            return Give(item, amount, ITEM_FLAME_GRENADE, 0);

        default:                        // Leon
            if (roll < 55) return Give(item, amount, ITEM_BULLET_9MM_H, 0);
            if (roll < 90)
            {
                if (Rnd() % 16 == 5)
                    return Give(item, amount, ITEM_BULLET_12GG, 0);
                return Give(item, amount, ITEM_BULLET_12GG, Rnd() % 10 < 5 ? 5 : 3);
            }
            return Give(item, amount, ITEM_GRENADE, 0);
    }
}

// ------------------------------------------------------------------ ammo in the main game and Separate Ways

struct AmmoState
{
    // what the player has, and the limit above which that ammo does not drop
    uint32_t handgun, shells, smg, mines, magnum;
    uint32_t handgunLimit, shellLimit, smgLimit, mineLimit, magnumLimit;
    bool     onlyHandguns;
};

static AmmoState ReadAmmoState()
{
    AmmoState s;
    s.handgun = ItemMgr.bulletNumTotal(ITEM_BULLET_9MM_H);
    s.shells  = ItemMgr.bulletNumTotal(ITEM_BULLET_12GG);
    s.smg     = ItemMgr.bulletNumTotal(ITEM_BULLET_9MM_M);
    s.mines   = ItemMgr.bulletNumTotal(ITEM_BULLET_MINE_A);
    s.magnum  = ItemMgr.bulletNumTotal(ITEM_BULLET_45IN_H);

    bool veryEasy = pG->difficulty == VERY_EASY;
    if (pG->systemFlags & SEPARATE_WAYS)  { s.handgunLimit = 100; s.shellLimit = 30; s.smgLimit = 200; }
    else if (veryEasy)                    { s.handgunLimit = 200; s.shellLimit = 60; s.smgLimit = 400; }
    else if (pG->difficulty == EASY)      { s.handgunLimit = 100; s.shellLimit = 30; s.smgLimit = 200; }
    else                                  { s.handgunLimit = 70;  s.shellLimit = 25; s.smgLimit = 200; }
    s.mineLimit   = veryEasy ? 20 : 10;
    s.magnumLimit = veryEasy ? 30 : 15;

    s.onlyHandguns = HasOnlyHandguns();
    if (s.onlyHandguns)
        s.handgunLimit = 999;
    return s;
}

static int DropHandgunAmmo(uint32_t *item, uint32_t *amount, const AmmoState &s)
{
    int count = 10;
    if (Stage() >= 2)
    {
        count = Rnd() % 10 < 5 ? 15 : 10;
        if (s.onlyHandguns && Rnd() % 10 >= 5)
            count = 20;
    }
    return Give(item, amount, ITEM_BULLET_9MM_H, count);
}

// 2, 3 or 5 shells. From the castle on (Normal and up), 2 gets rare.
static int DropShells(uint32_t *item, uint32_t *amount, const AmmoState &s)
{
    int twoBelow = 13, fiveFrom = 31;
    if (pG->difficulty > EASY)
    {
        if (Stage() == 2)                       { twoBelow = 8; fiveFrom = 26; }
        else if (Stage() == 3 || Stage() >= 5)  { twoBelow = 4; fiveFrom = 22; }
    }

    int roll = Rnd() % 32;
    int count = roll < twoBelow ? 2 : 3;
    if (roll >= fiveFrom && s.shells < 10)
        count = 5;
    return Give(item, amount, ITEM_BULLET_12GG, count);
}

static int DropSmg(uint32_t *item, uint32_t *amount, const AmmoState &s)
{
    bool small = Rnd() % 10 < 5;
    return Give(item, amount, ITEM_BULLET_9MM_M, small || s.smg >= 150 ? 30 : 50);
}

static int DropMagnumAmmo(uint32_t *item, uint32_t *amount)             { return Give(item, amount, ITEM_BULLET_45IN_H, Rnd() % 10 >= 9 ? 5 : 3); }
static int DropMines(uint32_t *item, uint32_t *amount, int fiveFrom)    { return Give(item, amount, ITEM_BULLET_MINE_A, Rnd() % 10 >= fiveFrom ? 5 : 3); }

static int DropGrenade(uint32_t *item, uint32_t *amount)
{
    static const ItemId grenades[5] = { ITEM_GRENADE, ITEM_GRENADE, ITEM_FLAME_GRENADE, ITEM_FLAME_GRENADE, ITEM_LIGHT_GRENADE };
    ItemId grenade = grenades[Rnd() % 5];

    if ((pG->systemFlags & SEPARATE_WAYS) && Has(ITEM_BOW_GUN) && Percent(75))
        return Give(item, amount, ITEM_BULLET_BOW_GUN, 1);
    return Give(item, amount, grenade, 0);
}

static bool CanDropShells(const AmmoState &s) { return s.shells < s.shellLimit && HasShotgun(); }
static bool CanDropSmg(const AmmoState &s)    { return s.smg < s.smgLimit && HasMachineGun(); }

// Easy only: another small chance for shells
static bool EasyShells(const AmmoState &s)    { return pG->difficulty <= EASY && CanDropShells(s) && Rnd() % 16 >= 12; }

// Chooses ammo that fits the player's weapons. False: nothing.
int GetDropBullet(uint32_t *item, uint32_t *amount)
{
    if (pG->systemFlags & ASSIGNMENT_ADA) return DropInAssignmentAda(item, amount);
    if (pG->systemFlags & MERCENARIES)    return DropInMercenaries(item, amount);

    AmmoState s = ReadAmmoState();

    // 39%: something basic
    if (Rnd() % 100 > 60)
    {
        if (EasyShells(s))
            return DropShells(item, amount, s);
        if (s.handgun < s.handgunLimit / 2 || (s.handgun < s.handgunLimit && Rnd() % 10 >= 5))
            return DropHandgunAmmo(item, amount, s);
    }

    if (Has(ITEM_SW500) && Rnd() % 100 >= 80)
        return Give(item, amount, ITEM_BULLET_5IN, Rnd() % 10 >= 8 ? 0 : 5);

    // One roll is shared by all of these. The lone Rnd() calls have no effect except to advance the generator.
    int roll = Rnd() % 100;

    if (s.shells >= s.shellLimit) Rnd();
    if (roll < 20 && CanDropShells(s))
        return DropShells(item, amount, s);

    if (roll >= 25 && roll <= 32 && HasRifle())
        return DropRifleAmmo(item, amount, 9);

    if (s.smg >= s.smgLimit) Rnd();
    if (roll >= 35 && roll <= 54 && CanDropSmg(s))
        return DropSmg(item, amount, s);

    bool magnumWanted = s.magnum < s.magnumLimit || Rnd() % 64 == 5;
    if (magnumWanted && roll >= 67 && roll <= 69 && HasMagnum())
        return DropMagnumAmmo(item, amount);

    if (s.mines >= s.mineLimit) Rnd();
    if (roll >= 70 && roll <= 79 && s.mines < s.mineLimit && HasMineThrower())
        return DropMines(item, amount, 7);

    if (roll >= 90 && roll <= 92)
        return DropGrenade(item, amount);

    // Second chances
    int needed = pG->difficulty > EASY ? 9 : 5;         // 10% or 50%
    if (CanDropShells(s) && Rnd() % 10 >= needed)
        return DropShells(item, amount, s);
    if (CanDropSmg(s) && Rnd() % 10 >= needed)
        return DropSmg(item, amount, s);
    if (Has(ITEM_MINE) && s.mines < s.mineLimit && Rnd() % 10 >= 8)
        return DropMines(item, amount, 8);
    if (HasRifle() && Rnd() % 100 >= 92)
        return DropRifleAmmo(item, amount, 9);
    if (HasMagnum() && Rnd() % 100 > 96)
        return DropMagnumAmmo(item, amount);

    if (Rnd() % 100 > 60)
    {
        if (EasyShells(s))
            return DropShells(item, amount, s);
        if (s.handgun < s.handgunLimit)
            return DropHandgunAmmo(item, amount, s);
    }
    return false;
}

// ------------------------------------------------------------------ money and treasure

// Around `base` * 5 pesetas. 1 time in 64: 330, or rarely the jackpot.
static int DropMoney(uint32_t *item, uint32_t *amount, int base, int jackpot)
{
    int sum = base;
    for (int i = 0; i < 4; i++)
        sum += Rnd() % 6;

    int pesetas = sum * 5 / 10 * 10;
    if (Rnd() % 64 == 30)
        pesetas = Rnd() % 16 ? 330 : jackpot;
    return Give(item, amount, ITEM_GOLD_BOX_S_STD, pesetas);
}

// Zealots, soldiers, Colmillos and Regenerators carry more than villagers
static bool IsRich(int enemy)
{
    switch (enemy)
    {
        case 0x11: case 0x14: case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: case 0x1F: case 0x20:
        case EM_COLMILLO: case EM_REGENERATOR_IRON_MAIDEN:
            return true;
        default:
            return false;
    }
}

static int DropEnemyMoney(uint8_t enemy, uint32_t *item, uint32_t *amount)
{
    return IsRich(enemy) ? DropMoney(item, amount, 20, 1980) : DropMoney(item, amount, 10, 990);
}

static int DropCrowMoney(uint32_t *item, uint32_t *amount)
{
    int pesetas = 20 + 10 * (Rnd() % 3);
    if (Rnd() % 4 == 0)
    {
        int base = Rnd() % 2 ? 10 : 40;
        pesetas = base + 10 * (Rnd() % 2);
    }
    return Give(item, amount, ITEM_GOLD_BOX_S_STD, pesetas);
}

// ------------------------------------------------------------------ the whole decision

static int DropSomething(uint8_t enemy, uint32_t *item, uint32_t *amount, bool always, uint32_t ammo, uint32_t healing);

// Ganados, and the other enemies that carry money
static bool CarriesMoney(int enemy)
{
    return IsGanado(enemy) || enemy == EM_COLMILLO || enemy == EM_REGENERATOR_IRON_MAIDEN;
}

// Less ammo, more drops
static bool RollsItem(uint8_t enemy, int roll, uint32_t ammo)
{
    if (pG->systemFlags & (ASSIGNMENT_ADA | SEPARATE_WAYS))
        return roll < 47;

    int chance;
    bool village = Stage() < 2;
    if (pG->difficulty <= EASY) chance = 47;
    else if (ammo > 175)        chance = village ? 30 : 35;
    else if (ammo >= 125)       chance = village ? 40 : 50;
    else                        chance = village ? 40 : 65;

    return roll < chance || (enemy == EM_PARASITE && ammo < 100 && roll < 75);
}

// After a few enemies without a drop, the next one gives something
static int ItemOrNothing(uint8_t enemy, uint32_t *item, uint32_t *amount, bool always, int roll, uint32_t ammo, uint32_t healing)
{
    bool drop = RollsItem(enemy, roll, ammo);
    if (!drop && No_drop_cnt >= 3)
        drop = Rnd() % 10 >= 5;
    if (!drop)
        drop = No_drop_cnt >= (ammo >= 80 ? 6u : 4u) || always;

    if (!drop)
    {
        No_drop_cnt++;
        return false;
    }
    No_drop_cnt = 0;
    return DropSomething(enemy, item, amount, always, ammo, healing);
}

// Decides what a dead enemy drops. `always` & 1: never nothing.
int RandomItemCk(uint8_t enemy, uint32_t *item, uint32_t *amount, uint32_t flags)
{
    bool always = flags & 1;
    int roll = Rnd() % 100;
    uint32_t ammo = GetBulletPoint();
    uint32_t healing = GetRecoveryPoint();
    if (pG->difficulty == VERY_EASY)
    {
        ammo /= 2;
        healing /= 2;
    }

    if (CarriesMoney(enemy))
    {
        bool moreMoney = pG->difficulty > EASY && Stage() >= 2 && !(pG->systemFlags & SEPARATE_WAYS);
        if (roll < (moreMoney ? 20 : 17))
            return (pG->systemFlags & EXTRA_MODES) ? false : DropEnemyMoney(enemy, item, amount);
        return ItemOrNothing(enemy, item, amount, always, roll, ammo, healing);
    }

    switch (enemy)
    {
        case EM_CROW:
            return DropCrowMoney(item, amount);

        case EM_PARASITE:
            return ItemOrNothing(enemy, item, amount, always, roll, ammo, healing);

        case EM_NOVISTADOR:             // 39%: an eye
            if (roll > 60)
            {
                int eye = Rnd() % 100;
                return Give(item, amount, eye < 13 ? ITEM_LANTERN_STONE_Y : eye < 50 ? ITEM_LANTERN_STONE_R : ITEM_LANTERN_STONE_G, 1);
            }
            return DropSomething(enemy, item, amount, always, ammo, healing);

        case EM_KNIGHT:
            if (roll > 40)
                return false;
            return DropSomething(enemy, item, amount, always, ammo, healing);

        case EM_ROBOT:
            return DropSomething(enemy, item, amount, always, ammo, healing);

        default:
            return false;
    }
}

// How many healing items the player may have and still find one
static uint32_t HealingLimit()
{
    int level = pG->difficultyLevel;
    if (level > 6) return 0;
    if (level < 2) return 5;
    if (level < 4) return 3;
    return 1;
}

static ItemId ChooseHealing()
{
    if (pG->playerHp <= 500)            // hurt: 25% spray
        return Percent(25) ? ITEM_SPRAY : ITEM_HERB_G;
    if (Has(ITEM_HERB_G) && !Percent(75))
        return ITEM_HERB_R;
    return ITEM_HERB_G;
}

static int DropSomething(uint8_t enemy, uint32_t *item, uint32_t *amount, bool always, uint32_t ammo, uint32_t healing)
{
    bool ashley = pG->character == ASHLEY;

    // Very low on ammo
    if (!ashley && ammo < 30 && Rnd() % 10 >= 5 && GetDropBullet(item, amount))
        return true;
    if (pG->room == ROOM_R11C && GetDropBulletR11C(item, amount))
        return true;

    if (healing <= HealingLimit())
    {
        if (healing == 0)
            No_drop_cnt2++;
        if (Rnd() % 10 >= 8 || No_drop_cnt2 >= 3)
        {
            ItemId chosen = ChooseHealing();
            if (pG->difficulty >= PROFESSIONAL && pG->fewHealingDrops)
            {
                if (!Percent(1))
                    return false;
                chosen = ITEM_HERB_G;
            }
            No_drop_cnt2 = 0;
            return Give(item, amount, chosen, 0);
        }
    }

    if (ashley)
        return false;
    if (GetDropBullet(item, amount))
        return true;
    if (pG->systemFlags & EXTRA_MODES)
        return false;

    if (enemy == EM_NOVISTADOR)
    {
        if (Rnd() % 4)
            return Give(item, amount, ITEM_LANTERN_STONE_G, 1);
        return Give(item, amount, Rnd() % 4 ? ITEM_LANTERN_STONE_R : ITEM_LANTERN_STONE_Y, 1);
    }

    if (always)
    {
        if (RandomItemCk(enemy, item, amount, 0))
            return true;
        return DropMoney(item, amount, 20, 990);
    }
    return CarriesMoney(enemy) ? DropEnemyMoney(enemy, item, amount) : false;
}
