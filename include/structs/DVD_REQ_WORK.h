#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct DVD_REQ_WORK
{
    uint32_t mram_addr_0;                       // 0x0  LIKELY
    uint32_t aram_addr_4;                       // 0x4  LIKELY
    uint16_t file_no_8;                         // 0x8  LIKELY
    uint16_t prio_A;                            // 0xA  GUESS  type not seen
    uint32_t mode_C;                            // 0xC  LIKELY
    uint32_t offset_10;                         // 0x10  LIKELY
    uint32_t size_14;                           // 0x14  LIKELY
    char *filename_18;                          // 0x18  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(DVD_REQ_WORK, 0x1C);
