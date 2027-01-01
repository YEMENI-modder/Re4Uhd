#pragma once
#include "../bio4_types.h"

struct ESP_COMMON_HEADER;

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct EFM_WK
{
    uint32_t Bin_addr_0;                        // 0x0  LIKELY
    uint32_t Tpl_addr_4;                        // 0x4  LIKELY
    struct ESP_COMMON_HEADER *pMotionHeader_8;  // 0x8  LIKELY
    struct ESP_COMMON_HEADER *pShapeHeader_C;   // 0xC  LIKELY
    uint32_t Owner_10;                          // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(EFM_WK, 0x14);
