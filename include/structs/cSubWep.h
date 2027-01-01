#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x3AC (from where derived classes start)
#pragma pack(push, 1)
struct cSubWep : cObj
{
    uint32_t effType_32C;                       // 0x32C  VERIFIED
    uint8_t effId_330;                          // 0x330  VERIFIED
    uint8_t _pad_331[0x3];
    uint32_t effFlag_334;                       // 0x334  GUESS
    uint8_t _pad_338[0x8];
    Vec rot_spd_340;                            // 0x340  VERIFIED
    Vec spd_34C;                                // 0x34C  VERIFIED
    float gravity_358;                          // 0x358  VERIFIED
    float r_35C;                                // 0x35C  VERIFIED
    float timer_360;                            // 0x360  VERIFIED
    uint8_t _pad_364[0x40];
    float release_timer_3A4;                    // 0x3A4  VERIFIED
    uint8_t Bound_se_ck_3A8;                    // 0x3A8  GUESS
    uint8_t se_count_3A9;                       // 0x3A9  GUESS
    uint8_t se_count_w_3AA;                     // 0x3AA  GUESS  type not seen
    uint8_t Flag_3AB;                           // 0x3AB  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSubWep, 0x3AC);

// Members without a known offset (virtual functions or plain names):
//   __vftable, explode, matUpdate, waterExplode
