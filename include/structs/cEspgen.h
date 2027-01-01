#pragma once
#include "../bio4_types.h"
#include "cEffectCore.h"

// size: 0x5C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEspgen
{
    struct cEffectCore Eff_core_0;              // 0x0  VERIFIED
    uint8_t Be_flg_10;                          // 0x10  VERIFIED
    uint8_t Id_11;                              // 0x11  VERIFIED
    uint8_t _pad_12[0x2];
    uint8_t Rno0_14;                            // 0x14  GUESS
    uint8_t _pad_15[0x3];
    uint32_t Free_18;                           // 0x18  VERIFIED  enum ESPGEN_FREE
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint16_t unk_24;                            // 0x24  MACHINE  no name in the listing
    uint16_t unk_26;                            // 0x26  MACHINE  no name in the listing
    uint8_t _pad_28[0x1];
    uint8_t unk_29;                             // 0x29  MACHINE  no name in the listing
    uint8_t unk_2A;                             // 0x2A  MACHINE  no name in the listing
    uint8_t unk_2B;                             // 0x2B  MACHINE  no name in the listing
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    uint8_t unk_30;                             // 0x30  MACHINE  no name in the listing
    uint8_t unk_31;                             // 0x31  MACHINE  no name in the listing
    uint8_t unk_32;                             // 0x32  MACHINE  no name in the listing
    uint8_t unk_33;                             // 0x33  MACHINE  no name in the listing
    float unk_34;                               // 0x34  MACHINE  no name in the listing
    float unk_38;                               // 0x38  MACHINE  no name in the listing
    uint8_t _pad_3C[0x4];
    float unk_40;                               // 0x40  MACHINE  no name in the listing
    uint8_t _pad_44[0x16];
    uint16_t unk_5A;                            // 0x5A  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEspgen, 0x5C);
