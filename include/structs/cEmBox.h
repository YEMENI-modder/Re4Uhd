#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct YARARE_INFO;
struct cSat;

// size: 0x654 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmBox : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS  type not seen
    uint8_t _pad_40C[0x8];
    struct YARARE_INFO *YarareTbl_414;          // 0x414  LIKELY
    uint8_t _pad_418[0x204];
    float Size_x_61C;                           // 0x61C  LIKELY
    float Size_y_620;                           // 0x620  LIKELY
    float Size_z_624;                           // 0x624  LIKELY
    uint8_t _pad_628[0x4];
    uint32_t Item_id_62C;                       // 0x62C  VERIFIED  enum ITEM_ID
    uint32_t Item_num_630;                      // 0x630  VERIFIED
    uint16_t Item_flg_634;                      // 0x634  VERIFIED
    uint16_t Auto_item_flg_636;                 // 0x636  VERIFIED
    struct cSat *pSat_638;                      // 0x638  LIKELY
    struct cSat *pEat_63C;                      // 0x63C  LIKELY
    uint32_t Break_bin_640;                     // 0x640  VERIFIED
    uint32_t Break_tpl_644;                     // 0x644  VERIFIED
    uint32_t Lost_wait_648;                     // 0x648  GUESS
    uint8_t Eff_id_64C;                         // 0x64C  VERIFIED
    uint32_t Etc_no_64D;                        // 0x64D  LIKELY
    uint8_t _pad_651[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmBox, 0x654);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setItem, setNoSuspend
