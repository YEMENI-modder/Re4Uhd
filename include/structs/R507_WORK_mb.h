#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0xF4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R507_WORK_mb
{
    uint8_t field_0;                            // 0x0  GUESS
    uint8_t _pad_1[0x3];
    struct cEmWrap EmWrap_4[4];                 // 0x4  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_34[2];                // 0x34  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_4C[4];                // 0x4C  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_7C[9];                // 0x7C  GUESS  element size not confirmed, so the count may be wrong
    uint16_t field_E8;                          // 0xE8  VERIFIED
    uint16_t field_EA;                          // 0xEA  GUESS
    uint16_t field_EC;                          // 0xEC  GUESS
    uint16_t field_EE;                          // 0xEE  GUESS
    uint16_t field_F0;                          // 0xF0  GUESS
    uint8_t _pad_F2[0x2];
};
#pragma pack(pop)
BIO4_SIZE(R507_WORK_mb, 0xF4);
