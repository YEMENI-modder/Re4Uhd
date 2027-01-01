#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CLOTH_INFO.h"

struct cModelInfo;
struct cPlayer;

// size: 0x734 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm34 : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    float Timer_40C;                            // 0x40C  LIKELY
    uint8_t _pad_410[0x4];
    struct YARARE_INFO YarareTbl_414[10];       // 0x414  LIKELY
    float Pl_dir_61C;                           // 0x61C  LIKELY
    float Pl_rot_620;                           // 0x620  LIKELY
    uint32_t Sub_dir_624;                       // 0x624  GUESS  type not seen
    uint32_t Sub_rot_628;                       // 0x628  GUESS  type not seen
    uint32_t Go_dir_62C;                        // 0x62C  GUESS  type not seen
    uint32_t Go_rot_630;                        // 0x630  GUESS  type not seen
    uint32_t L_go_634;                          // 0x634  GUESS  type not seen
    Vec Pl_pos_638;                             // 0x638  LIKELY
    Vec Sub_pos_644;                            // 0x644  LIKELY
    Vec Go_pos_650;                             // 0x650  LIKELY
    struct cPlayer *pEm_65C;                    // 0x65C  LIKELY
    float Neck_dir_y_660;                       // 0x660  LIKELY
    struct CLOTH_INFO Cloth1_664;               // 0x664  LIKELY
    struct CLOTH_INFO Cloth2_6C4;               // 0x6C4  LIKELY
    struct cModelInfo *pShoulder_724;           // 0x724  LIKELY
    struct cModelInfo *pHead_728;               // 0x728  LIKELY
    struct cModelInfo *pHand_72C;               // 0x72C  LIKELY
    uint32_t Atk_ck_730;                        // 0x730  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm34, 0x734);

// Members without a known offset (virtual functions or plain names):
//   __vftable
