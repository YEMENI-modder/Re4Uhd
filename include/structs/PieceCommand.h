#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x9C (from the allocation or memset size)
#pragma pack(push, 1)
struct PieceCommand : SWidget
{
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0x4];
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C[3];                         // 0x1C  GUESS  type not seen
    uint32_t field_28;                          // 0x28  GUESS  type not seen
    uint8_t _pad_2C[0x24];
    uint32_t field_50;                          // 0x50  GUESS  type not seen
    uint8_t _pad_54[0x10];
    uint8_t *field_64;                          // 0x64  LIKELY
    uint8_t _pad_68[0x4];
    uint8_t *field_6C;                          // 0x6C  LIKELY
    uint8_t _pad_70[0x20];
    uint32_t unk_90;                            // 0x90  MACHINE  no name in the listing
    int8_t unk_94;                              // 0x94  MACHINE  no name in the listing
    uint8_t field_95;                           // 0x95  GUESS
    char field_96;                              // 0x96  LIKELY
    uint8_t unk_97;                             // 0x97  MACHINE  no name in the listing
    uint8_t unk_98;                             // 0x98  MACHINE  no name in the listing
    uint8_t _pad_99[0x3];
};
#pragma pack(pop)
BIO4_SIZE(PieceCommand, 0x9C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, byte98, char94, char97, dtor, dword10, dword18, dword90, quit
