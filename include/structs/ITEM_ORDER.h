#pragma once
#include "../bio4_types.h"

struct cItem;

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct ITEM_ORDER
{
    struct cItem *p_item_0;                     // 0x0  LIKELY
    uint32_t num_4;                             // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ITEM_ORDER, 0x8);
