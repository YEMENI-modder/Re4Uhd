#pragma once
#include "../bio4_types.h"

struct cObj00;
struct cSubChar;

// size: 0x104 (from the allocation or memset size)
#pragma pack(push, 1)
struct R207_WORK_mb
{
    uint32_t innerStruct_0[50];                 // 0x0  GUESS  type not seen
    uint16_t flags_C8[16];                      // 0xC8  GUESS
    uint32_t countDown_E8;                      // 0xE8  VERIFIED
    struct cObj00 *obj00Ptr_EC;                 // 0xEC  VERIFIED
    struct cObj00 *obj00Ptr_F0;                 // 0xF0  VERIFIED
    Vec field_F4;                               // 0xF4  LIKELY
    struct cSubChar *subCharBk_100;             // 0x100  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R207_WORK_mb, 0x104);
