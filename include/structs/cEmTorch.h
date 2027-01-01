#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cEm;

// size: 0x474 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmTorch : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    uint32_t Timer_40C;                         // 0x40C  GUESS
    uint8_t _pad_410[0x4];
    struct cEm *pEm_oya_414;                    // 0x414  VERIFIED
    uint32_t oya_parts_418;                     // 0x418  VERIFIED
    uint8_t _pad_41C[0x34];
    float Size_x_450;                           // 0x450  LIKELY
    float Size_y_454;                           // 0x454  LIKELY
    float Size_z_458;                           // 0x458  LIKELY
    Vec Spd_45C;                                // 0x45C  LIKELY
    uint32_t Lost_wait_468;                     // 0x468  GUESS
    uint8_t EffKindId_46C;                      // 0x46C  VERIFIED
    uint8_t Eff_id_46D;                         // 0x46D  VERIFIED
    uint32_t Etc_no_46E;                        // 0x46E  LIKELY
    uint8_t _pad_472[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEmTorch, 0x474);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, setNoSuspend
