#pragma once
#include "../bio4_types.h"

// size: 0x38 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSmdWork
{
    Vec Pos_0;                                  // 0x0  LIKELY
    Vec Ang_C;                                  // 0xC  LIKELY
    uint32_t Scale_18;                          // 0x18  GUESS  type not seen
    uint8_t _pad_1C[0x8];
    uint8_t BinId_24;                           // 0x24  GUESS  type not seen
    uint8_t TplId_25;                           // 0x25  GUESS  type not seen
    uint8_t MotId_26;                           // 0x26  LIKELY
    uint8_t WorkNo_27;                          // 0x27  GUESS  type not seen
    uint8_t _pad_28[0xC];
    uint32_t unk_uhd_34;                        // 0x34  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cSmdWork, 0x38);
