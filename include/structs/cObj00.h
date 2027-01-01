#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;

// size: 0x394 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj00 : cObj
{
    uint32_t be_flag_32C;                       // 0x32C  GUESS
    uint32_t *pMot_330;                         // 0x330  VERIFIED
    uint32_t *pSeq_334;                         // 0x334  VERIFIED
    uint32_t mot_attr_338;                      // 0x338  VERIFIED
    struct cEm *pEm_oya_33C;                    // 0x33C  VERIFIED
    uint32_t oya_parts_340;                     // 0x340  VERIFIED
    float oya_hokan_344;                        // 0x344  VERIFIED
    float oya_hokan_add_348;                    // 0x348  VERIFIED
    Vec spd_34C;                                // 0x34C  VERIFIED
    uint8_t _pad_358[0x8];
    Mtx hokan_mat_360;                          // 0x360  VERIFIED
    uint8_t fall_se_id_390;                     // 0x390  VERIFIED  used as uint16_t, no room for it
    uint8_t fall_se_no_391;                     // 0x391  VERIFIED  used as uint16_t, no room for it
    uint8_t fall_em_id_392;                     // 0x392  VERIFIED
    uint8_t fall_se_ck_393;                     // 0x393  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObj00, 0x394);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
