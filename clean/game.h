#pragma once
// The game types, tables and functions that the files in clean/ use.
// Offsets were checked against the EXE. The numbers of enemies, items and weapons are in include/bio4_ids.h.
#include <stddef.h>
#include <stdint.h>
#include "../include/bio4_ids.h"

#if defined(__GNUC__)
#define THISCALL __attribute__((thiscall))
#else
#define THISCALL __thiscall
#endif
#define AT(type, field, offset) static_assert(offsetof(type, field) == offset, #type "::" #field)
#define SIZE(type, size) static_assert(sizeof(type) == size, #type)

typedef uint16_t ItemId;                // ITEM_...
const ItemId NO_ITEM = 0xFFFF;          // also ends the tables

// ------------------------------------------------------------------ enemies and characters
#pragma pack(push, 1)
struct Vec { float x, y, z; };

struct Enemy
{
    uint32_t _0;
    uint32_t objectFlags;
    uint8_t  _8[0x100 - 8];
    uint8_t  id;                        // EM_...
    uint8_t  _101[0x21C - 0x101];
    uint32_t motionFlags;
    uint8_t  _220[0x324 - 0x220];
    int16_t  hp;
    uint8_t  _326[0x32C - 0x326];
    uint8_t  noHitFlag;                 // while one of these two is set, new hits are ignored
    uint8_t  noHitTimer;
    uint8_t  _32E[0x3A0 - 0x32E];
    uint8_t  listIndex;                 // entry of the spawn list, 0xFF if none
    uint8_t  _3A1[0x3CC - 0x3A1];
    uint32_t status;

    bool exists()   const { return (objectFlags & 0x201) == 1; }
    bool isActive() const { return status & 0x20; }
};
AT(Enemy, motionFlags, 0x21C); AT(Enemy, hp, 0x324); AT(Enemy, noHitFlag, 0x32C); AT(Enemy, listIndex, 0x3A0); AT(Enemy, status, 0x3CC);

struct ModelPart { uint8_t _0[0x70]; Vec worldPosition; };
struct PlayerWeapon { uint8_t _0[0x42]; int8_t autoKnife; };

enum LifeLevel { LIFE_FINE, LIFE_CAUTION, LIFE_DANGER };

struct Player : Enemy
{
    uint8_t       _3D0[0x568 - 0x3D0];
    int32_t       mashCount;            // button presses while grabbed
    uint8_t       _56C[0x7D8 - 0x56C];
    PlayerWeapon *weapon;
    uint8_t       _7DC[0x804 - 0x7DC];
    int           laserType;            // 1: P.R.L. 412 fully charged

    LifeLevel THISCALL getLifeLevel();
    void      THISCALL dmgCheck();
    void      THISCALL setDamage(uint32_t reaction, uint32_t damage, uint32_t flag, uint32_t interval, float direction);
    ModelPart *THISCALL getPartsPtr(int part);
};
static_assert(sizeof(Player) == 0x808, "Player");

struct EnemyArray                       // EmMgr
{
    uint32_t _0;
    uint8_t *first;
    uint32_t count, stride;

    Enemy *at(uint32_t i) { return (Enemy *)(first + i * stride); }
};

enum DamageAreaType { AREA_FIRE = 1, AREA_BLAST = 2, AREA_FLAME = 4, AREA_LAMP = 5, AREA_GRENADE = 8 };
struct DamageAreas { int THISCALL hitCheck(Vec *position, Vec *from); };        // DmgMgr

// ------------------------------------------------------------------ game state
struct SpawnEntry
{
    uint8_t  flags;                     // 2: spawned, 0x80: dead
    uint8_t  enemy;
    uint8_t  _2[0x18 - 2];
    uint16_t room;
    uint8_t  _1A[6];
};
SIZE(SpawnEntry, 0x20);

struct GameState                        // pG
{
    uint8_t    _0;
    uint8_t    shootingMode;
    uint8_t    _2[0x54 - 2];
    uint32_t   systemFlags;             // SystemFlag
    uint8_t    _58[0x4F94 - 0x58];
    int32_t    difficultyPoints;        // adaptive difficulty, 0 to 10999
    uint8_t    difficultyLevel;         // made from the points: 0 easiest, 10 hardest, 5 neutral
    uint8_t    _4F99[0x4FAC - 0x4F99];
    uint16_t   room;                    // ROOM_R...: stage * 0x100 + room
    uint8_t    _4FAE[0x4FB3 - 0x4FAE];
    int8_t     enemyList;               // negative: none
    int16_t    playerHp, playerHpMax;
    int16_t    partnerHp, partnerHpMax;
    uint8_t    _4FBC[0x4FC3 - 0x4FBC];
    uint8_t    firepowerLevel;          // of the equipped weapon, starts at 0
    uint8_t    _4FC4[0x4FC8 - 0x4FC4];
    uint8_t    character;               // Character
    uint8_t    _4FC9[2];
    uint8_t    ashleyCostume;           // 2: knight armor
    uint8_t    _4FCC[0x502C - 0x4FCC];
    uint32_t   deadEnemies[19][8];      // one bit for each entry of each spawn list
    uint32_t   itemFlags;
    uint8_t    _5290[0x52CC - 0x5290];
    uint32_t   scenarioFlags;
    uint8_t    _52D0[0x5410 - 0x52D0];
    SpawnEntry spawnList[256];
    uint8_t    _7410[0x8464 - 0x7410];
    int32_t    chapterKills, totalKills;
    uint8_t    _846C[0x847C - 0x846C];
    uint8_t    difficulty;              // Difficulty
    uint8_t    _847D;
    uint8_t    fewHealingDrops;         // Professional only
};
AT(GameState, difficultyPoints, 0x4F94); AT(GameState, room, 0x4FAC); AT(GameState, playerHp, 0x4FB4); AT(GameState, firepowerLevel, 0x4FC3);
AT(GameState, character, 0x4FC8); AT(GameState, ashleyCostume, 0x4FCB); AT(GameState, itemFlags, 0x528C); AT(GameState, scenarioFlags, 0x52CC);
AT(GameState, spawnList, 0x5410); AT(GameState, chapterKills, 0x8464); AT(GameState, difficulty, 0x847C); AT(GameState, fewHealingDrops, 0x847E);

struct SystemSettings { uint8_t _0[8]; uint8_t language; };     // pSys, 0 is Japanese, 1 is English
struct SavedState { uint32_t _0; int32_t difficultyPoints; };
struct SaveData { uint8_t _0[8]; SavedState *state; };

enum Character  { LEON, ASHLEY, ADA, HUNK, KRAUSER, WESKER };
enum Difficulty { VERY_EASY = 1, EASY = 3, NORMAL = 5, PROFESSIONAL = 6 };
enum SystemFlag : uint32_t
{
    PRO_MODE        = 0x20,
    AFTER_CONTINUE  = 0x80,
    SEPARATE_WAYS   = 0x1000,
    MERCENARIES     = 0x40000000,
    ASSIGNMENT_ADA  = 0x80000000,
    EXTRA_MODES     = MERCENARIES | ASSIGNMENT_ADA
};
const uint8_t ENGLISH = 1;

// ------------------------------------------------------------------ items
enum ItemType
{
    TYPE_WEAPON = 1, TYPE_AMMO = 2, TYPE_GRENADE = 3, TYPE_TREASURE = 5,
    TYPE_EGG = 6, TYPE_MONEY = 8, TYPE_WEAPON_PART = 9, TYPE_FILE = 10, TYPE_CASE_OR_MAP = 11, TYPE_GEM = 12
};
struct ItemInfo { ItemId id; uint8_t type, defaultAmount; uint16_t maxAmount; };

enum Stat { FIREPOWER, FIRING_SPEED, RELOAD_SPEED, CAPACITY };

struct Item                             // one slot of the inventory
{
    ItemId   id;
    uint16_t amount;
    uint8_t  flags;                     // 1: used
    uint8_t  owner;                     // 0 Leon, 1 Ashley
    uint16_t upgrades;                  // weapons: 4 bits for each Stat, each starts at 0
    uint16_t loaded;                    // weapons: rounds * 8 + ammo type
    uint8_t  _A[4];

    int  level(Stat stat) const { return ((upgrades >> (4 * stat)) & 0xF) + 1; }
    int  rounds()         const { return loaded >> 3; }
};
SIZE(Item, 0xE);

struct Inventory                        // ItemMgr
{
    uint8_t  _0[0xC];
    Item    *equipped;
    ItemId   equippedId;
    uint8_t  healTarget;                // 0 player, 1 partner
    uint8_t  owner;
    Item    *slots;
    uint32_t _18;
    int32_t  slotCount;

    bool     holds(const Item &slot, ItemId id) const { return (slot.flags & 1) && slot.owner == owner && slot.id == id; }

    Item    *THISCALL search(ItemId id);
    Item    *THISCALL minimumSearch(ItemId id);
    Item    *THISCALL maximumSearch(ItemId id);
    uint16_t THISCALL num(ItemId id);
    uint16_t THISCALL bulletNumTotal(ItemId ammo);
    bool     THISCALL trigger(Item *slot);
    // not rewritten here
    uint16_t THISCALL bulletNum(ItemId weapon);         // rounds loaded in every weapon of one kind
    bool     THISCALL dump(ItemId id);                  // removes one unit
    bool     THISCALL dump(Item *slot);
    bool     THISCALL arm(Item *slot);
};
AT(Inventory, slotCount, 0x1C);

struct WeaponInfo { ItemId weapon; uint8_t ammoType, number, type, _5; ItemId ammo; uint16_t capacity[7]; };
struct WeaponMaxLevel { ItemId weapon; uint8_t level[4]; };     // by Stat
struct Combination { ItemId a, b, result; };
SIZE(WeaponInfo, 0x16); SIZE(WeaponMaxLevel, 6); SIZE(Combination, 6);

const int WEAPON_MAX_LEVELS = 30, COMBINATIONS = 75;

// ------------------------------------------------------------------ merchant
struct PriceEntry   { ItemId item; uint16_t price; uint16_t unit; };            // real price / 10
struct Stock        { ItemId item; int16_t amount; uint8_t isNew, _5[3]; };
struct LevelOffer   { ItemId weapon; uint8_t level[4]; uint8_t isNew[2]; };     // highest level on sale, by Stat
struct UpgradePrice { ItemId weapon; int16_t power[7], speed[3], reload[3], capacity[7]; };     // real price / 10, from level 2
struct AdaWeaponLevel { uint8_t power, speed, reload; int8_t capacity; uint8_t _4[2]; };
SIZE(PriceEntry, 6); SIZE(Stock, 8); SIZE(LevelOffer, 8); SIZE(UpgradePrice, 0x2A); SIZE(AdaWeaponLevel, 6);

struct Merchant
{
    uint32_t      _0;
    PriceEntry   *sellPrices;           // what the player pays
    PriceEntry   *buyPrices;            // what the player gets
    UpgradePrice *upgradePrices;
    Stock         stock[64];
    LevelOffer    offers[32];
    int8_t        friendship;
    uint8_t       _311;
    int8_t        discount;             // percent

    int     THISCALL buyupPrice(ItemId id, int amount);
    int     THISCALL sellPrice(ItemId id, int amount);
    void    THISCALL stockAdd(ItemId id, int amount);
    void    THISCALL stockSub(ItemId id, int amount);
    int16_t THISCALL stockNum(ItemId id);
    int     THISCALL levelupPrice(ItemId weapon, int stat, int nextLevel);
    bool    THISCALL specialTuned(Item *weapon);
    LevelOffer *THISCALL levelPtr(ItemId weapon);       // not rewritten here
};
AT(Merchant, offers, 0x210); AT(Merchant, discount, 0x312);
#pragma pack(pop)

// ------------------------------------------------------------------ globals of the game
extern GameState      *pG;
extern SystemSettings *pSys;
extern Player         *pPL;
extern SaveData       *pSaveData;
extern Inventory       ItemMgr;
extern EnemyArray      EmMgr;
extern DamageAreas     DmgMgr;
extern uint16_t        Random;
extern uint32_t        No_drop_cnt, No_drop_cnt2;

extern int   Dmg_tbl_em10[], Dmg_tbl_sml[], Dmg_tbl_em2b[], Dmg_tbl_em2c[], Dmg_tbl_em2d[], Dmg_tbl_em31[],
             Dmg_tbl_em32[], Dmg_tbl_em36[], Dmg_tbl_em39[], Dmg_tbl_em3c[], Dmg_tbl_em3f[], Dmg_tbl_em4e[];
extern float WeaponLevelTbl[][7], WeaponLevelTblShotGun[][7];   // firepower by weapon number and level
extern float FiringSpeedTable[][5];     // flt_71E020, frames
extern float ReloadSpeedTable[][3];     // PlReloadSpeedTbl + 4, frames
extern WeaponInfo     wep_info[];
extern int            tbl_num_1574;     // number of entries in wep_info
extern WeaponMaxLevel wep_level_info[];
extern Combination    combination_info[];
extern AdaWeaponLevel AdaWeaponLevels[];        // ada_weapon_level - 3

// ------------------------------------------------------------------ functions of the game that are not rewritten here
void itemInfo(ItemId id, ItemInfo *info);
bool GetDropBulletR11C(uint32_t *item, uint32_t *amount);       // the village fight of room 11C

inline uint8_t TypeOf(ItemId id) { ItemInfo info; itemInfo(id, &info); return info.type; }
inline int     Stage()           { return pG->room >> 8; }
inline bool    Has(ItemId id)    { return ItemMgr.num(id) != 0; }

// ------------------------------------------------------------------ functions in this folder
enum PointEvent                         // reasons to change the adaptive difficulty
{
    POINT_UPDATE, POINT_DIED, POINT_PLAYER_HIT, POINT_PLAYER_BIG_HIT, POINT_MISS_HANDGUN, POINT_MISS_SHOTGUN, POINT_MISS_GRENADE,
    POINT_MISS_RIFLE, POINT_MISS_MACHINE_GUN, POINT_CRITICAL_HIT, POINT_HEALED, POINT_DODGED, POINT_ENEMY_BIG_HIT, POINT_ENEMY_DIED, POINT_TIME
};
// damage.cpp
int      GetWepDmVal(Enemy *enemy, uint32_t weapon, uint32_t closeRange);
int      LifeDownSet2(Enemy *target, int damage, int spread, uint32_t flags);
int      LifeDownSet(Enemy *target, int damage, int spread);
bool     PlIsArmor();
// difficulty.cpp
void     GameAddPoint(int event);
void     GamePointInit(uint32_t mode);
void     GamePointBossReset();
// drops.cpp
uint32_t GetBulletPoint();
uint32_t GetRecoveryPoint();
int      GetDropBullet(uint32_t *item, uint32_t *amount);
int      RandomItemCk(uint8_t enemy, uint32_t *item, uint32_t *amount, uint32_t always);
// enemies.cpp
bool     IsGanado(int id);
void     EmSetDie(Enemy *enemy);
void     EmSetDieCnt(Enemy *enemy);
int      EmRoomAllDieCk();
Enemy   *GetEmPtrFromList(uint32_t entry);
uint32_t SceCountEmAlive(int firstId, int lastId);
// items.cpp
bool     itemCombineCheck(ItemId id);
bool     itemCombine(ItemId a, ItemId b, ItemId *result);
ItemId   WeaponNo2WeaponId(uint8_t number, uint8_t type);
uint8_t  WeaponId2WeaponNo(ItemId weapon);
ItemId   WeaponId2BulletId(ItemId weapon, uint8_t ammoType);
uint16_t WeaponId2ChargeNum(ItemId weapon, int level);
uint8_t  WeaponId2MaxLevel(ItemId weapon, int stat);
float    getPowerRatio(ItemId weapon, int level);
float    getSpeedRatio(ItemId weapon, int level);
float    getReloadRatio(ItemId weapon, int level);
// merchant.cpp
int      count_healing_item();
bool     checkSellingItem(ItemId id);
// player.cpp
void     PlayerLifeReset();
int      PlGachaGet();
bool     healing(int16_t life);
// random.cpp
uint8_t  Rnd();
float    fRand0_1();
float    fRand1_1();
// angles.cpp
float    LIMIT_ANGLE(float angle);
float    Muku2(float from, float to, float maxTurn);
