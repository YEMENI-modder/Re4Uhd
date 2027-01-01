#pragma once
#include "../bio4_types.h"

struct ESP_ID_HEADER;

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct PATH_WK
{
    uint32_t Head_addr_0;                       // 0x0  LIKELY
    struct ESP_ID_HEADER *pIdTbl_4;             // 0x4  LIKELY
    uint32_t Owner_8;                           // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(PATH_WK, 0xC);
