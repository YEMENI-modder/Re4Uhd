#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cModel;

// size: 0x670 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmItem : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS  type not seen
    uint8_t _pad_40C[0x8];
    uint32_t Status_414;                        // 0x414  GUESS
    struct cModel *pEm_oya_418;                 // 0x418  VERIFIED
    uint32_t oya_parts_41C;                     // 0x41C  VERIFIED
    uint32_t oya_scale_420;                     // 0x420  VERIFIED
    uint8_t _pad_424[0x208];
    Vec Spd_62C;                                // 0x62C  LIKELY
    float Size_x_638;                           // 0x638  LIKELY
    float Size_y_63C;                           // 0x63C  LIKELY
    float Size_z_640;                           // 0x640  LIKELY
    float Sin_x_644;                            // 0x644  LIKELY
    float Sin_y_648;                            // 0x648  LIKELY
    float Sin_z_64C;                            // 0x64C  LIKELY
    float Sin_x_add_650;                        // 0x650  VERIFIED
    float Sin_y_add_654;                        // 0x654  VERIFIED
    float Sin_z_add_658;                        // 0x658  VERIFIED
    float Sin_x_max_65C;                        // 0x65C  VERIFIED
    float Sin_y_max_660;                        // 0x660  VERIFIED
    float Sin_z_max_664;                        // 0x664  VERIFIED
    uint8_t Rot_type_668;                       // 0x668  VERIFIED
    uint8_t Eff_id_669;                         // 0x669  VERIFIED
    uint32_t Etc_no_66A;                        // 0x66A  LIKELY
    uint8_t _pad_66E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEmItem, 0x670);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
