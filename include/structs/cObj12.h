#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;

// size: 0x39C (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj12 : cObj
{
    uint32_t be_flag_32C;                       // 0x32C  VERIFIED
    uint8_t _pad_330[0x4];
    uint32_t Motion_info_334;                   // 0x334  VERIFIED
    uint8_t _pad_338[0x4];
    struct cEm *pEm_oya_33C;                    // 0x33C  VERIFIED
    uint32_t oya_parts_340;                     // 0x340  VERIFIED
    float oya_hokan_344;                        // 0x344  VERIFIED
    float oya_hokan_add_348;                    // 0x348  LIKELY
    Vec spd_34C;                                // 0x34C  VERIFIED
    uint8_t _pad_358[0x8];
    Mtx hokan_mat_360;                          // 0x360  VERIFIED
    float Lost_wait_390;                        // 0x390  VERIFIED
    uint8_t fall_se_id_394;                     // 0x394  VERIFIED
    uint8_t fall_se_no_395;                     // 0x395  VERIFIED
    uint8_t fall_em_id_396;                     // 0x396  VERIFIED
    uint8_t fall_se_ck_397;                     // 0x397  GUESS
    uint8_t fall_type_398;                      // 0x398  VERIFIED
    uint8_t _pad_399[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cObj12, 0x39C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
