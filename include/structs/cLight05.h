#pragma once
#include "../bio4_types.h"

// size: 0x140 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLight05
{
    uint8_t _pad_0[0x20];
    uint32_t Col_20;                            // 0x20  GUESS  type not seen
    uint8_t _pad_24[0x54];
    uint32_t MoveFree_78;                       // 0x78  GUESS  type not seen
    uint8_t _pad_7C[0xBC];
    uint8_t Rno0_138;                           // 0x138  GUESS
    uint8_t _pad_139[0x3];
    uint32_t DispCol_13C;                       // 0x13C  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cLight05, 0x140);
