#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x418 (from the allocation or memset size)
#pragma pack(push, 1)
struct R105_WORK_mb
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t r_no_1;                             // 0x1  GUESS
    uint8_t _pad_2[0x2];
    uint32_t SndHandleId_4;                     // 0x4  VERIFIED
    uint8_t field_8;                            // 0x8  GUESS
    uint8_t msg_sel_9;                          // 0x9  GUESS  type not seen
    uint8_t _pad_A[0x2];
    uint32_t field_C;                           // 0xC  GUESS  type not seen
    uint32_t timer_10;                          // 0x10  GUESS  type not seen
    Mtx *mat_14;                                // 0x14  VERIFIED
    uint8_t _pad_18[0x340];
    struct cEmWrap emWrap_358[16];              // 0x358  GUESS  element size not confirmed, so the count may be wrong
};
#pragma pack(pop)
BIO4_SIZE(R105_WORK_mb, 0x418);
