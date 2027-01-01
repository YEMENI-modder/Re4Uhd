#pragma once
#include "../bio4_types.h"
#include "cQlocInner.h"

struct cQlocKeyboard;
struct cQlocMouse;

// size: 0x2114 (from the allocation or memset size)
#pragma pack(push, 1)
struct cQloc
{
    struct cQlocMouse *mouse_0;                 // 0x0  VERIFIED
    struct cQlocKeyboard *keyboard_4;           // 0x4  VERIFIED
    struct cQlocInner inner_8;                  // 0x8  VERIFIED
    uint8_t _pad_210C[0x4];
    uint8_t rescan_inputs_2110;                 // 0x2110  GUESS
    uint8_t _pad_2111[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cQloc, 0x2114);
