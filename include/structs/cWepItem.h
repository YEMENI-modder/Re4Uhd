#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;

// size: 0x3AC (at least, the real end is not known)
#pragma pack(push, 1)
struct cWepItem : cObj
{
    uint8_t be_flag_32C;                        // 0x32C  GUESS
    uint8_t _pad_32D[0x3];
    uint16_t *pMot_330;                         // 0x330  VERIFIED
    uint16_t mot_attr_334;                      // 0x334  VERIFIED  enum MOTION_FLAGS_mb
    uint8_t _pad_336[0x2];
    Vec rot_spd_338;                            // 0x338  VERIFIED
    Vec spd_344;                                // 0x344  LIKELY
    float gravity_350;                          // 0x350  LIKELY
    float r_354;                                // 0x354  VERIFIED
    float timer_358;                            // 0x358  VERIFIED
    struct cEm *pEm_35C;                        // 0x35C  VERIFIED
    uint32_t parts_no_360;                      // 0x360  VERIFIED
    Vec offset_364;                             // 0x364  VERIFIED
    Vec ang_370;                                // 0x370  VERIFIED
    uint32_t eff_37C;                           // 0x37C  VERIFIED
    uint32_t est_380;                           // 0x380  VERIFIED  enum EST_ID
    uint32_t eff2_384;                          // 0x384  VERIFIED
    uint32_t est2_388;                          // 0x388  VERIFIED  enum EST_ID
    uint32_t eff3_38C;                          // 0x38C  VERIFIED
    uint32_t est3_390;                          // 0x390  VERIFIED
    uint32_t eff4_394;                          // 0x394  VERIFIED
    uint32_t est4_398;                          // 0x398  VERIFIED
    uint32_t eff_action_39C;                    // 0x39C  VERIFIED
    float release_timer_3A0;                    // 0x3A0  VERIFIED
    uint8_t Bound_se_ck_3A4;                    // 0x3A4  LIKELY
    uint8_t se_count_3A5;                       // 0x3A5  GUESS  type not seen
    uint8_t _pad_3A6[0x2];
    uint32_t flag_3A8;                          // 0x3A8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cWepItem, 0x3AC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
