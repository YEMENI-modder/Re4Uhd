#pragma once
#include "../bio4_types.h"

// size: 0x40 (at least, the real end is not known)
#pragma pack(push, 1)
struct IdBinocular
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    float unk_4;                                // 0x4  MACHINE  no name in the listing
    uint8_t _pad_8[0x8];
    float unk_10;                               // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0x14];
    float camDist_mb_28;                        // 0x28  GUESS
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    uint32_t unk_30;                            // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    float unk_38;                               // 0x38  MACHINE  no name in the listing
    float unk_3C;                               // 0x3C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(IdBinocular, 0x40);

// Members without a known offset (virtual functions or plain names):
//   IDApplication_dtor, __vftable, float38, float3C, init, move, quit, vec10, vec1C, vec2C, vec4
