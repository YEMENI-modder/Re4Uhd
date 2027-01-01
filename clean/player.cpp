// Life of the player and the partner
#include "game.h"

static int StartingLife()
{
    switch (pG->character)
    {
        case LEON:    return (pG->systemFlags & MERCENARIES) ? 1860 : 1200;
        case ASHLEY:  return 600;
        case ADA:     return (pG->systemFlags & SEPARATE_WAYS) ? 1200 : 1560;
        case HUNK:    return 1680;
        case KRAUSER: return 2400;
        case WESKER:  return 1860;
        default:      return 1200;
    }
}

void PlayerLifeReset()
{
    pG->playerHp  = pG->playerHpMax  = (int16_t)StartingLife();
    pG->partnerHp = pG->partnerHpMax = 600;
}

// Color of the life meter. It uses fixed limits: life upgrades do not move them.
LifeLevel THISCALL Player::getLifeLevel()
{
    if (pG->character > WESKER)
        return LIFE_DANGER;

    int full = pG->character == ASHLEY ? 600 : 1200;
    if (pG->playerHp >= full * 2 / 3) return LIFE_FINE;
    if (pG->playerHp >= full / 3)     return LIFE_CAUTION;
    return LIFE_DANGER;
}

// Damage from fire and explosions on the ground
void THISCALL Player::dmgCheck()
{
    const float ANY_DIRECTION = 123.0f;

    if (noHitFlag || noHitTimer || pG->playerHp <= 0)
        return;

    switch (DmgMgr.hitCheck(&getPartsPtr(0)->worldPosition, 0))
    {
        case AREA_FIRE:
        case AREA_LAMP:
            setDamage(0, 3, 0, 25, ANY_DIRECTION);
            break;
        case AREA_BLAST:
        case AREA_GRENADE:
            setDamage(0, 0, 0, 8, ANY_DIRECTION);
            break;
        case AREA_FLAME:
            setDamage(0, 10, 0, 24, ANY_DIRECTION);
            break;
    }
}

// Button presses while grabbed. At low adaptive difficulty they count 50% more.
int PlGachaGet()
{
    int presses = pPL->mashCount;
    if (pG->difficultyLevel < 3)
        presses += presses / 2;
    return presses;
}

static bool Heal(int16_t &life, int16_t max, int16_t amount)
{
    if (life >= max)
        return false;
    life += amount;
    if (life > max)
        life = max;
    return true;
}

// Heals whoever is selected on the inventory screen. False if life is already full.
// In the EXE, `life` is in register cx.
bool healing(int16_t life)
{
    int16_t hp;
    switch (ItemMgr.healTarget)
    {
        case 0:
            hp = pG->playerHp;
            if (!Heal(hp, pG->playerHpMax, life)) return false;
            pG->playerHp = hp;
            return true;
        case 1:
            hp = pG->partnerHp;
            if (!Heal(hp, pG->partnerHpMax, life)) return false;
            pG->partnerHp = hp;
            return true;
        default:
            return false;
    }
}
