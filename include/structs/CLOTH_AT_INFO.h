#pragma once
#include "../bio4_types.h"
#include "CLOTH_AT_DATA.h"

struct CLOTH_AT_DATA;

// size: 0x8C (at least, the real end is not known)
#pragma pack(push, 1)
struct CLOTH_AT_INFO
{
    uint32_t Num_0;                             // 0x0  LIKELY
    struct CLOTH_AT_DATA *pData_4;              // 0x4  LIKELY
    struct CLOTH_AT_DATA data_8;                // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(CLOTH_AT_INFO, 0x8C);
