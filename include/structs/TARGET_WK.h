#pragma once
#include "../bio4_types.h"

struct YARARE_INFO;
struct cEm;

// size: 0x12 (from the array step in the machine code)
#pragma pack(push, 1)
struct TARGET_WK
{
    struct cEm *em_0;                           // 0x0  LIKELY
    struct YARARE_INFO *yarare_4;               // 0x4  VERIFIED
    uint8_t _pad_8[0xA];
};
#pragma pack(pop)
BIO4_SIZE(TARGET_WK, 0x12);
