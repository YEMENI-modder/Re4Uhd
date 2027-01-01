#pragma once
#include "../bio4_types.h"

struct TASK;

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_TASK
{
    uint32_t tag_0;                             // 0x0  LIKELY
    uint8_t exec_flag_4;                        // 0x4  GUESS  type not seen
    uint8_t cancel_flag_5;                      // 0x5  GUESS
    uint8_t _pad_6[0x2];
    struct TASK *pTask_8;                       // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SCE_TASK, 0xC);
