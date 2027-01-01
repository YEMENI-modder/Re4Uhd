#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cSat;

// size: 0x390 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjBull : cObj
{
    uint32_t Be_flg_32C;                        // 0x32C  GUESS
    uint32_t Timer_330;                         // 0x330  GUESS  type not seen
    uint8_t _pad_334[0x4];
    uint16_t *Mot_tbl_338;                      // 0x338  VERIFIED
    uint32_t unk_33C;                           // 0x33C  MACHINE  no name in the listing
    uint32_t unk_340;                           // 0x340  MACHINE  no name in the listing
    uint32_t unk_344;                           // 0x344  MACHINE  no name in the listing
    uint32_t unk_348;                           // 0x348  MACHINE  no name in the listing
    uint32_t unk_34C;                           // 0x34C  MACHINE  no name in the listing
    uint32_t unk_350;                           // 0x350  MACHINE  no name in the listing
    uint32_t unk_354;                           // 0x354  MACHINE  no name in the listing
    uint32_t unk_358;                           // 0x358  MACHINE  no name in the listing
    uint32_t unk_35C;                           // 0x35C  MACHINE  no name in the listing
    uint32_t unk_360;                           // 0x360  MACHINE  no name in the listing
    uint32_t unk_364;                           // 0x364  MACHINE  no name in the listing
    struct cSat *pSat_368;                      // 0x368  VERIFIED
    struct cSat *pSat2_36C;                     // 0x36C  VERIFIED
    struct cSat *pEat_370;                      // 0x370  VERIFIED
    float Move_frame_374;                       // 0x374  VERIFIED
    float Move_frame2_378;                      // 0x378  VERIFIED
    uint32_t Move_point_37C;                    // 0x37C  LIKELY
    uint32_t Start_point_380;                   // 0x380  VERIFIED
    uint8_t unk_384;                            // 0x384  MACHINE  no name in the listing
    uint8_t unk_385;                            // 0x385  MACHINE  no name in the listing
    uint8_t unk_386;                            // 0x386  MACHINE  no name in the listing
    uint8_t unk_387;                            // 0x387  MACHINE  no name in the listing
    uint32_t adjust_func_388;                   // 0x388  GUESS
    uint8_t Ride_mode_38C;                      // 0x38C  VERIFIED  used as uint32_t, no room for it
    uint8_t Ride_pl_38D;                        // 0x38D  GUESS
    uint8_t Act_ck_38E;                         // 0x38E  GUESS
    uint8_t Truck_down_38F;                     // 0x38F  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObjBull, 0x390);

// Members without a known offset (virtual functions or plain names):
//   Barrier_hp, __vftable, matUpdate, setNoSuspend
