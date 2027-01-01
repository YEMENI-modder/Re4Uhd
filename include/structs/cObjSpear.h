#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;

// size: 0x3A0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjSpear : cObj
{
    uint32_t Be_flg_32C;                        // 0x32C  GUESS
    float Timer_330;                            // 0x330  VERIFIED
    float Timer2_334;                           // 0x334  VERIFIED
    uint8_t _pad_338[0xC];
    struct cEm *pEm_oya_344;                    // 0x344  VERIFIED
    uint32_t oya_parts_348;                     // 0x348  VERIFIED
    Vec spd_34C[3];                             // 0x34C  LIKELY
    Vec throw_v_370;                            // 0x370  VERIFIED
    uint32_t pAtk_37C;                          // 0x37C  GUESS  type not seen
    float Lost_wait_380;                        // 0x380  VERIFIED
    float Eff_timer_384;                        // 0x384  LIKELY
    uint8_t se_id_fall_388;                     // 0x388  VERIFIED
    uint8_t se_no_fall_389;                     // 0x389  VERIFIED  used as uint16_t, no room for it
    uint8_t em_id_fall_38A;                     // 0x38A  VERIFIED
    uint8_t se_ck_fall_38B;                     // 0x38B  GUESS
    uint8_t fall_type_38C;                      // 0x38C  VERIFIED
    uint8_t se_id_hit_38D;                      // 0x38D  LIKELY
    uint8_t se_no_hit_38E;                      // 0x38E  LIKELY
    uint8_t em_id_hit_38F;                      // 0x38F  LIKELY
    uint8_t se_id_dm_390;                       // 0x390  LIKELY
    uint8_t se_no_dm_391;                       // 0x391  LIKELY
    uint8_t em_id_dm_392;                       // 0x392  LIKELY
    uint8_t se_id_throw_393;                    // 0x393  VERIFIED
    uint8_t se_no_throw_394;                    // 0x394  VERIFIED
    uint8_t em_id_throw_395;                    // 0x395  VERIFIED
    uint8_t eff_id_fall_396;                    // 0x396  VERIFIED
    uint8_t est_id_fall_397;                    // 0x397  VERIFIED
    uint8_t eff_id_hit_398;                     // 0x398  LIKELY
    uint8_t est_id_hit_399;                     // 0x399  LIKELY
    uint8_t eff_id_dm_39A;                      // 0x39A  LIKELY
    uint8_t est_id_dm_39B;                      // 0x39B  LIKELY
    uint8_t EffKindId_39C;                      // 0x39C  VERIFIED
    uint8_t _pad_39D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cObjSpear, 0x3A0);

// Members without a known offset (virtual functions or plain names):
//   __vftable
