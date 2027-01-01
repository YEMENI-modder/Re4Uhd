// The merchant: prices, stock and upgrades
#include "game.h"

static PriceEntry *FindPrice(PriceEntry *table, ItemId id)
{
    for (; table->item != NO_ITEM; table++)
        if (table->item == id)
            return table;
    return 0;
}

// ------------------------------------------------------------------ the player sells

const float TREASURE_RATE = 1.0f;
const float GEAR_RATE     = 0.5f;       // weapons, ammo, grenades, eggs, parts, body armor
const float OTHER_RATE    = 0.9f;

static float SellRate(ItemId id)
{
    switch (TypeOf(id))
    {
        case TYPE_TREASURE:
        case TYPE_GEM:
            return TREASURE_RATE;
        case TYPE_WEAPON:
        case TYPE_AMMO:
        case TYPE_GRENADE:
        case TYPE_EGG:
        case TYPE_WEAPON_PART:
            return GEAR_RATE;
        default:
            return id == ITEM_ASSAULT_JACKET ? GEAR_RATE : OTHER_RATE;
    }
}

// What the merchant pays the player
int THISCALL Merchant::buyupPrice(ItemId id, int amount)
{
    PriceEntry *entry = FindPrice(buyPrices, id);
    if (!entry)
        return 0;
    int fullPrice = entry->price * 10 * amount;
    return (int)((double)fullPrice * SellRate(id));
}

// ------------------------------------------------------------------ the player buys

// Separate Ways sells some weapons already upgraded
static int AdaCapacityLevel(ItemId weapon)
{
    switch (weapon)
    {
        case ITEM_STYER:        return AdaWeaponLevels[1].capacity;
        case ITEM_HK_SNIPER:    return AdaWeaponLevels[2].capacity;
        case ITEM_ADA_SHOT_GUN: return AdaWeaponLevels[3].capacity;
        case ITEM_XD9:          return AdaWeaponLevels[6].capacity;
        default:                return AdaWeaponLevels[0].capacity;
    }
}

// What the player pays. A weapon comes loaded, and the price includes that ammo.
int THISCALL Merchant::sellPrice(ItemId id, int amount)
{
    PriceEntry *entry = FindPrice(sellPrices, id);
    if (!entry)
        return 0;

    float rate = (float)(1.0 - discount / 100.0);
    int price = entry->price * 10 * amount;

    switch (id)
    {
        case ITEM_PUNISHER: case ITEM_SW500: case ITEM_PRL_412:
            return (int)((double)price * rate);         // no ammo added
        case ITEM_OMAKE_RPG: case ITEM_THOMPSON:
            return (int)(1000000.0 * rate);
        case ITEM_ADA_MACHINE_GUN:
            return (int)(300000.0 * rate);
    }

    if (id == ITEM_ATTACHE_CASE_M && pG->difficulty < NORMAL)
        price = 12000;

    if (TypeOf(id) == TYPE_WEAPON && amount == 1)
    {
        ItemId ammo = WeaponId2BulletId(id, 0);
        if (pG->systemFlags & SEPARATE_WAYS)
        {
            // The discount is applied twice to this ammo
            price += sellPrice(ammo, WeaponId2ChargeNum(id, AdaCapacityLevel(id)));
        }
        else if (PriceEntry *ammoEntry = FindPrice(buyPrices, ammo))
        {
            price += ammoEntry->price * 10 * WeaponId2ChargeNum(id, 1);
        }
    }
    return (int)((double)price * rate);
}

// Which items may appear in the merchant's list
bool checkSellingItem(ItemId id)        // in the EXE, `id` is in register ax
{
    const uint32_t BLUE_MEDALLIONS_DONE = 0x40000, PUNISHER_TAKEN = 0x10000000;
    int room = pG->room;

    switch (id)
    {
        case ITEM_PUNISHER:     // free, once, after shooting the blue medallions
            return (pG->scenarioFlags & BLUE_MEDALLIONS_DONE) && !(pG->itemFlags & PUNISHER_TAKEN);

        case ITEM_TREASURE_MAP:   return Stage() == 1;
        case ITEM_TREASURE_MAP_2: return Stage() == 2;
        case ITEM_TREASURE_MAP_3: return Stage() == 3;

        case ITEM_MISSION1_TREASURE_MAP: return room >= 0x500 && room <= 0x503;
        case ITEM_MISSION2_TREASURE_MAP: return room >= 0x504 && room <= 0x50B;
        case ITEM_MISSION3_TREASURE_MAP: return room >= 0x50C && room <= 0x510;
        case ITEM_MISSION4_TREASURE_MAP: return room >= 0x512 && room <= 0x517;
        case ITEM_MISSION5_TREASURE_MAP: return room >= 0x518 && room <= 0x51F;

        case ITEM_SCOPE_THERMO: return false;
        default:                return true;
    }
}

// ------------------------------------------------------------------ stock

static Stock *FindStock(Merchant *merchant, ItemId id)
{
    for (Stock *stock = merchant->stock; stock->item != NO_ITEM; stock++)
        if (stock->item == id)
            return stock;
    return 0;
}

static void AddAmount(Stock *stock, int amount)
{
    const int MAX_STOCK = 999;
    uint8_t type = TypeOf(stock->item);
    bool onlyOne = type == TYPE_WEAPON || type == TYPE_WEAPON_PART
                || (type == TYPE_GRENADE && (stock->item == ITEM_RPG7 || stock->item == ITEM_OMAKE_RPG));

    stock->amount = onlyOne ? 1 : (int16_t)(stock->amount + amount);
    if (stock->amount > MAX_STOCK)
        stock->amount = MAX_STOCK;
}

// The player sold something. Items that the merchant never had are not added, except weapons.
void THISCALL Merchant::stockAdd(ItemId id, int amount)
{
    Stock *entry = FindStock(this, id);
    if (!entry)
    {
        if (TypeOf(id) != TYPE_WEAPON)
            return;
        for (entry = stock; entry->item != NO_ITEM; entry++) {}
        entry->item = id;
    }
    AddAmount(entry, amount);
}

void THISCALL Merchant::stockSub(ItemId id, int amount)
{
    Stock *entry = FindStock(this, id);
    if (entry && entry->amount >= amount)
        entry->amount -= (int16_t)amount;
}

// Mixed herbs and sprays count as two
int count_healing_item()
{
    int strong = ItemMgr.num(ITEM_HERB_G_G) + ItemMgr.num(ITEM_HERB_G_R) + ItemMgr.num(ITEM_HERB_G_Y)
               + ItemMgr.num(ITEM_HERB_G_G_G) + ItemMgr.num(ITEM_HERB_G_R_Y) + ItemMgr.num(ITEM_SPRAY);
    return strong * 2 + ItemMgr.num(ITEM_HERB_G);
}

// How many sprays he sells depends on how many healing items the player already has
static int SpraysForSale()
{
    if (pG->difficulty <= VERY_EASY)
        return 1;
    int healing = count_healing_item();
    if (healing > 3) return 0;
    if (healing > 1) return 1;
    return 2;
}

// How many of an item the player can buy now
int16_t THISCALL Merchant::stockNum(ItemId id)
{
    uint8_t type = TypeOf(id);
    if (type == TYPE_WEAPON || type == TYPE_WEAPON_PART || id == ITEM_KNIFE || id == ITEM_RPG7 || id == ITEM_OMAKE_RPG)
        return ItemMgr.search(id) == 0;         // one, if the player does not have it

    switch (id)
    {
        case ITEM_SPRAY:
            return SpraysForSale();
        case ITEM_ATTACHE_CASE_M:
            return !Has(ITEM_ATTACHE_CASE_M) && !Has(ITEM_ATTACHE_CASE_L) && !Has(ITEM_ATTACHE_CASE_O);
        case ITEM_ATTACHE_CASE_L:
            return !Has(ITEM_ATTACHE_CASE_L) && !Has(ITEM_ATTACHE_CASE_O);
        case ITEM_ATTACHE_CASE_O:
            return !Has(ITEM_ATTACHE_CASE_O);
        case ITEM_ASSAULT_JACKET:
            return pG->difficulty <= NORMAL && !Has(ITEM_ASSAULT_JACKET);
        default:
        {
            Stock *entry = FindStock(this, id);
            return entry ? entry->amount : 0;
        }
    }
}

// ------------------------------------------------------------------ upgrades

// Price of going to `nextLevel` (2 or more). 0 if he does not offer it yet.
int THISCALL Merchant::levelupPrice(ItemId weapon, int stat, int nextLevel)
{
    LevelOffer *offer = levelPtr(weapon);
    if (!offer || nextLevel > offer->level[stat])
        return 0;

    UpgradePrice *prices = upgradePrices;
    while (prices->weapon != weapon)
    {
        if (prices->weapon == NO_ITEM)
            return 0;
        prices++;
    }

    switch (stat)
    {
        case FIREPOWER:    return 10 * prices->power[nextLevel - 2];
        case FIRING_SPEED: return 10 * prices->speed[nextLevel - 2];
        case RELOAD_SPEED: return 10 * prices->reload[nextLevel - 2];
        case CAPACITY:     return 10 * prices->capacity[nextLevel - 2];
        default:           return 0;
    }
}

// The exclusive upgrade puts one stat above its normal maximum
bool THISCALL Merchant::specialTuned(Item *weapon)
{
    for (int stat = FIREPOWER; stat <= CAPACITY; stat++)
        if (weapon->level((Stat)stat) > WeaponId2MaxLevel(weapon->id, stat))
            return true;
    return false;
}
