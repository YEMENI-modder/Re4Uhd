#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct IMAGE_PACK_mb
{
    void *addr_0;                               // 0x0  LIKELY
    uint32_t id_4;                              // 0x4  LIKELY
    uint16_t unk_8;                             // 0x8  GUESS  type not seen
    uint8_t unk_A;                              // 0xA  GUESS  type not seen
    uint8_t field_B;                            // 0xB  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(IMAGE_PACK_mb, 0xC);
