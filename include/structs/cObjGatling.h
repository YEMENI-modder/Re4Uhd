#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;
struct cEmHit;
struct cSat;

// size: 0x368 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjGatling : cObj
{
    uint8_t _pad_32C[0x4];
    float Timer_330;                            // 0x330  VERIFIED
    uint8_t _pad_334[0x2];
    uint16_t Fire_timer_336;                    // 0x336  GUESS
    uint8_t Fire_ready_338;                     // 0x338  GUESS
    uint8_t Fire_go_339;                        // 0x339  GUESS
    uint8_t Fire_num_33A;                       // 0x33A  VERIFIED
    uint8_t Break_mode_33B;                     // 0x33B  VERIFIED
    float St_dir_33C;                           // 0x33C  VERIFIED
    float Rot_max_340;                          // 0x340  VERIFIED
    float Heli_lock_timer_344;                  // 0x344  VERIFIED
    uint32_t Se_on_348;                         // 0x348  GUESS  type not seen
    uint32_t Seid_34C;                          // 0x34C  VERIFIED
    struct cSat *cpEat_350;                     // 0x350  VERIFIED
    struct cEmHit *pHit_354;                    // 0x354  VERIFIED
    uint32_t unk_358;                           // 0x358  MACHINE  no name in the listing
    uint32_t unk_35C;                           // 0x35C  MACHINE  no name in the listing
    struct cEm *pEm_360;                        // 0x360  VERIFIED
    struct cEm *ptarget_364;                    // 0x364  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjGatling, 0x368);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
