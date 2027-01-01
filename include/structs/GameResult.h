#pragma once
#include "../bio4_types.h"

// size: 0xC (from the allocation or memset size)
#pragma pack(push, 1)
struct GameResult
{
    uint32_t *_addr_0;                          // 0x0  VERIFIED
    uint32_t _rno0_4;                           // 0x4  GUESS
    uint32_t _counter_8;                        // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(GameResult, 0xC);
