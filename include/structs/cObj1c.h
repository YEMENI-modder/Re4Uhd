#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x370 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj1c : cObj
{
    uint32_t Be_flg_32C;                        // 0x32C  GUESS  type not seen
    uint8_t _pad_330[0x8];
    int32_t Crash_wait_338;                     // 0x338  VERIFIED
    float Eff_wait_33C;                         // 0x33C  VERIFIED
    float Eff_wait2_340;                        // 0x340  VERIFIED
    Vec Spd_344;                                // 0x344  VERIFIED
    Vec St_pos_350;                             // 0x350  LIKELY
    uint8_t EffKindId_35C;                      // 0x35C  VERIFIED
    uint8_t _pad_35D[0x3];
    uint16_t *Mot_tbl_360;                      // 0x360  VERIFIED
    uint32_t unk_364;                           // 0x364  MACHINE  no name in the listing
    uint32_t unk_368;                           // 0x368  MACHINE  no name in the listing
    uint32_t unk_36C;                           // 0x36C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cObj1c, 0x370);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
