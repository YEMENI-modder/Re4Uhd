#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEmHit;
struct cSat;

// size: 0x374 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjBattery : cObj
{
    uint8_t Break_mode_32C;                     // 0x32C  VERIFIED
    uint8_t _pad_32D[0x3];
    uint32_t Seid_330;                          // 0x330  VERIFIED
    struct cSat *pEat_334;                      // 0x334  VERIFIED
    struct cEmHit *pHit_338;                    // 0x338  VERIFIED
    uint32_t unk_33C;                           // 0x33C  MACHINE  no name in the listing
    uint32_t unk_340;                           // 0x340  MACHINE  no name in the listing
    uint32_t m_type_344;                        // 0x344  VERIFIED
    uint32_t m_bullet_num_348;                  // 0x348  GUESS
    Vec m_LR_ang_34C;                           // 0x34C  LIKELY
    Vec m_UD_ang_358;                           // 0x358  LIKELY
    uint8_t m_fire_flag_364;                    // 0x364  GUESS  type not seen
    uint8_t m_hit_check_365;                    // 0x365  GUESS
    uint8_t _pad_366[0x2];
    uint32_t m_fire_cntr_368;                   // 0x368  GUESS  type not seen
    uint32_t m_wait_cntr_36C;                   // 0x36C  GUESS  type not seen
    uint32_t m_fire_key_370;                    // 0x370  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObjBattery, 0x374);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
