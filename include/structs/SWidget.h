#pragma once
#include "../bio4_types.h"

struct Widget_SUB_SCREEN;

// size: 0x10 (from where derived classes start)
#pragma pack(push, 1)
struct SWidget
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    int32_t maxNumChildren_4;                   // 0x4  VERIFIED
    struct Widget_SUB_SCREEN **children_8;      // 0x8  VERIFIED
    struct SWidget *next_C;                     // 0xC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SWidget, 0x10);

// Members without a known offset (virtual functions or plain names):
//   __vftable, init, move, quit
