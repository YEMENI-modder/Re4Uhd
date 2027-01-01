#pragma once
#include "../bio4_types.h"

struct AdasReport;
struct MovieBrowser;

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct R51F_WORK_mb
{
    uint8_t _pad_0[0x10];
    struct MovieBrowser *MovieBrowser_10;       // 0x10  LIKELY
    struct AdasReport *AdasReport_14;           // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R51F_WORK_mb, 0x18);
