#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct MENU
{
    uint32_t name_0;                            // 0x0  GUESS  type not seen
    char *rel_name_4;                           // 0x4  LIKELY
    uint32_t func_8;                            // 0x8  LIKELY  enum TASK_FUNC
    int32_t id_C;                               // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(MENU, 0x10);
