#pragma once
#include "../bio4_types.h"

// size: 0xC (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cCard_MainLoop_tbl
{
    uint32_t load_0;                            // 0x0  GUESS  type not seen
    uint8_t _pad_4[0x8];
};
#pragma pack(pop)
BIO4_SIZE(cCard_MainLoop_tbl, 0xC);
