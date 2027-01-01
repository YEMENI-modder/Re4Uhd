// Inventory, weapons and their levels
#include "game.h"

// ------------------------------------------------------------------ searching the inventory

Item *THISCALL Inventory::search(ItemId id)
{
    for (int i = 0; i < slotCount; i++)
        if (holds(slots[i], id))
            return &slots[i];
    return 0;
}

// The smallest stack of an item
Item *THISCALL Inventory::minimumSearch(ItemId id)
{
    Item *best = 0;
    for (int i = 0; i < slotCount; i++)
        if (holds(slots[i], id) && (!best || slots[i].amount < best->amount))
            best = &slots[i];
    return best;
}

// The largest stack of an item
Item *THISCALL Inventory::maximumSearch(ItemId id)
{
    Item *best = 0;
    for (int i = 0; i < slotCount; i++)
        if (holds(slots[i], id) && (!best || slots[i].amount > best->amount))
            best = &slots[i];
    return best;
}

// How many of an item the current character has
uint16_t THISCALL Inventory::num(ItemId id)
{
    uint16_t total = 0;
    for (int i = 0; i < slotCount; i++)
        if (holds(slots[i], id))
            total += slots[i].amount;
    return total;
}

// ------------------------------------------------------------------ ammo

// Loose ammo plus the rounds loaded in every weapon that uses it
uint16_t THISCALL Inventory::bulletNumTotal(ItemId ammo)
{
    uint16_t total = num(ammo);
    for (int i = 0; i < tbl_num_1574; i++)
        if (wep_info[i].ammo == ammo)
            total += bulletNum(wep_info[i].weapon);
    return total;
}

const uint16_t NO_AMMO_COUNT = 0x8000;  // capacity of weapons that never run out

// Spends one shot. False if the weapon is empty.
bool THISCALL Inventory::trigger(Item *slot)
{
    if (!slot)
        return false;
    if (slot->id == ITEM_OMAKE_RPG || WeaponId2ChargeNum(slot->id, slot->level(CAPACITY)) == NO_AMMO_COUNT)
        return true;

    switch (TypeOf(slot->id))
    {
        case TYPE_WEAPON:
            // Bows take arrows straight from the inventory
            if (slot->id == ITEM_KRAUSER_BOW) return dump(ITEM_BULLET_ARROW);
            if (slot->id == ITEM_BOW_GUN)     return dump(ITEM_BULLET_BOW_GUN);
            if (slot->rounds() == 0)
                return false;
            slot->loaded -= 1 << 3;
            return true;

        case TYPE_GRENADE:
        case TYPE_EGG:
            if (slot->id == ITEM_ADA_RPG || slot->id == ITEM_RPG7)
                ItemMgr.arm(0);         // the launcher is thrown away
            return dump(slot);

        default:
            return false;
    }
}

// ------------------------------------------------------------------ combining

bool itemCombineCheck(ItemId id)
{
    for (int i = 0; i < COMBINATIONS; i++)
        if (combination_info[i].a == id || combination_info[i].b == id)
            return true;
    return false;
}

static const Combination *FindCombination(ItemId a, ItemId b)
{
    for (int i = 0; i < COMBINATIONS; i++)
        if (combination_info[i].a == a && combination_info[i].b == b)
            return &combination_info[i];
    return 0;
}

// In the EXE: a in si, b in dx, result in edi
bool itemCombine(ItemId a, ItemId b, ItemId *result)
{
    const Combination *found = FindCombination(a, b);
    if (!found)
        found = FindCombination(b, a);
    if (!found)
        return false;
    *result = found->result;
    return true;
}

// ------------------------------------------------------------------ the weapon table

static const WeaponInfo *FindWeapon(ItemId weapon)
{
    for (int i = 0; i < tbl_num_1574; i++)
        if (wep_info[i].weapon == weapon)
            return &wep_info[i];
    return 0;
}

ItemId WeaponNo2WeaponId(uint8_t number, uint8_t type)
{
    for (int i = 0; i < tbl_num_1574; i++)
        if (wep_info[i].number == number && wep_info[i].type == type)
            return wep_info[i].weapon;
    return NO_ITEM;
}

// The number that the damage tables use
uint8_t WeaponId2WeaponNo(ItemId weapon)
{
    const WeaponInfo *info = FindWeapon(weapon);
    return info ? info->number : 0xFF;
}

ItemId WeaponId2BulletId(ItemId weapon, uint8_t ammoType)
{
    for (int i = 0; i < tbl_num_1574; i++)
        if (wep_info[i].weapon == weapon && wep_info[i].ammoType == ammoType)
            return wep_info[i].ammo;
    return NO_ITEM;
}

// Rounds in a full magazine. `level` starts at 1.
uint16_t WeaponId2ChargeNum(ItemId weapon, int level)
{
    const WeaponInfo *info = FindWeapon(weapon);
    if (!info)
        return 0xFFFF;

    uint16_t rounds = info->capacity[level - 1];
    if (pG->difficulty <= VERY_EASY && rounds != NO_AMMO_COUNT)
        rounds *= 2;
    return rounds;
}

// Highest normal level of one Stat, without the exclusive upgrade
uint8_t WeaponId2MaxLevel(ItemId weapon, int stat)
{
    for (int i = 0; i < WEAPON_MAX_LEVELS; i++)
        if (wep_level_info[i].weapon == weapon)
            return wep_level_info[i].level[stat];
    return 1;
}

// ------------------------------------------------------------------ numbers on the upgrade screen

// Firepower. 1.0 is the Handgun at level 1.
float getPowerRatio(ItemId weapon, int level)
{
    if (TypeOf(weapon) != TYPE_WEAPON)
        return 0;

    if (weapon == ITEM_MINE || weapon == ITEM_MINE_SC)
    {
        switch (level)
        {
            case 1:         return 2;
            case 2:         return 4;
            case 3: case 4: return 6;
            default:        return 0;
        }
    }
    float power = WeaponLevelTbl[WeaponId2WeaponNo(weapon)][level - 1];
    return (float)((double)power / WeaponLevelTbl[WEP_HANDGUN][0]);
}

const double FRAMES_PER_SECOND = 30.0;

// Seconds between two shots
float getSpeedRatio(ItemId weapon, int level)
{
    if (TypeOf(weapon) != TYPE_WEAPON)
        return 0;
    return (float)(FiringSpeedTable[WeaponId2WeaponNo(weapon)][level - 1] / FRAMES_PER_SECOND);
}

// Seconds to reload
float getReloadRatio(ItemId weapon, int level)
{
    if (TypeOf(weapon) != TYPE_WEAPON)
        return 0;
    return (float)(ReloadSpeedTable[WeaponId2WeaponNo(weapon)][level - 1] / FRAMES_PER_SECOND);
}
