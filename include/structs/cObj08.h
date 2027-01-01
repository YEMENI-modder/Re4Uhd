#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct ATK_INFO;
struct cEm;

// size: 0x390 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj08 : cObj
{
    uint32_t be_flag_32C;                       // 0x32C  GUESS  type not seen
    uint16_t *pMot_330;                         // 0x330  LIKELY
    uint32_t mot_attr_334;                      // 0x334  LIKELY  enum MOTION_FLAGS_mb
    Vec rot_spd_338;                            // 0x338  LIKELY
    Vec spd_344;                                // 0x344  VERIFIED
    float gravity_350;                          // 0x350  VERIFIED
    float r_354;                                // 0x354  VERIFIED
    struct cEm *pEm_358;                        // 0x358  LIKELY
    float timer_35C;                            // 0x35C  VERIFIED
    struct ATK_INFO *pAtk_360;                  // 0x360  LIKELY
    uint16_t wep_id_364;                        // 0x364  LIKELY
    uint8_t _pad_366[0x2];
    uint32_t eff1_368;                          // 0x368  VERIFIED
    uint32_t eff2_36C;                          // 0x36C  VERIFIED
    uint32_t eff3_370;                          // 0x370  VERIFIED
    uint32_t eff4_374;                          // 0x374  VERIFIED
    uint32_t est1_378;                          // 0x378  VERIFIED
    uint32_t est2_37C;                          // 0x37C  VERIFIED  enum EST_ID
    uint32_t est3_380;                          // 0x380  VERIFIED  enum EST_ID
    uint32_t est4_384;                          // 0x384  VERIFIED
    uint16_t blk_no_388;                        // 0x388  VERIFIED
    uint16_t call_no_38A;                       // 0x38A  VERIFIED
    int32_t hit_type_38C;                       // 0x38C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObj08, 0x390);

// Members without a known offset (virtual functions or plain names):
//   __vftable
