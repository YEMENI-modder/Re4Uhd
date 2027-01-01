#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct OT_WORK
{
    uint32_t end_ptr_0;                         // 0x0  GUESS  type not seen
    uint8_t _pad_4[0x4];
    struct OT_WORK *prev_8;                     // 0x8  LIKELY
    uint32_t unk_C;                             // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(OT_WORK, 0x10);

// Members without a known offset (virtual functions or plain names):
//   num_items
