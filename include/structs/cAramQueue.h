#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct cAramQueue
{
    uint32_t be_flag_0;                         // 0x0  GUESS
    uint32_t type_4;                            // 0x4  LIKELY
    uint32_t src_8;                             // 0x8  VERIFIED
    uint32_t dst_C;                             // 0xC  VERIFIED
    uint32_t len_10;                            // 0x10  VERIFIED
    struct cAramQueue *next_14;                 // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cAramQueue, 0x18);
