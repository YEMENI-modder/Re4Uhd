#pragma once
#include "../bio4_types.h"
#include "cEspSeqTbl.h"

// size: 0x15C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEspSeqHead
{
    uint16_t data_num_0[4];                     // 0x0  GUESS
    uint8_t Flg_8;                              // 0x8  GUESS
    uint8_t _pad_9[0x1];
    int16_t Null_parts_no_A;                    // 0xA  LIKELY
    Vec Offset_C;                               // 0xC  VERIFIED
    Vec Ang_18;                                 // 0x18  VERIFIED
    uint16_t Ver_no_24;                         // 0x24  GUESS
    uint8_t Core_flg_26;                        // 0x26  GUESS
    uint8_t _pad_27[0x1];
    uint16_t pad1_28[4];                        // 0x28  GUESS
    struct cEspSeqTbl SeqTbl_30;                // 0x30  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEspSeqHead, 0x15C);
