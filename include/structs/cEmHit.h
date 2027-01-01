#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cEm;

// size: 0x654 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmHit : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS  type not seen
    float Timer_40C;                            // 0x40C  LIKELY
    uint8_t _pad_410[0x4];
    uint32_t Status_414;                        // 0x414  GUESS
    struct cEm *pEm_oya_418;                    // 0x418  VERIFIED
    uint32_t oya_parts_41C;                     // 0x41C  VERIFIED
    uint32_t oya_scale_420;                     // 0x420  VERIFIED
    uint8_t _pad_424[0x208];
    Vec Spd_62C;                                // 0x62C  LIKELY
    float Size_x_638;                           // 0x638  LIKELY
    float Size_y_63C;                           // 0x63C  LIKELY
    float Size_z_640;                           // 0x640  LIKELY
    uint16_t *beetleMotData_644;                // 0x644  VERIFIED
    uint8_t _pad_648[0x8];
    uint8_t Eff_id_650;                         // 0x650  VERIFIED
    uint8_t _pad_651[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmHit, 0x654);

// Members without a known offset (virtual functions or plain names):
//   __vftable
