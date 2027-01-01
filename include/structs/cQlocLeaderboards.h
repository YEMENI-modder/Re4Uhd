#pragma once
#include "../bio4_types.h"

// size: 0x174 (at least, the real end is not known)
#pragma pack(push, 1)
struct cQlocLeaderboards
{
    uint32_t steamIdRelatedMb_0;                // 0x0  GUESS
    uint32_t steamIdRelatedMb_4;                // 0x4  GUESS
    uint32_t *unkPtr_8;                         // 0x8  VERIFIED
    uint32_t osTickCount_Init_C;                // 0xC  VERIFIED
    uint32_t ot_no_mb_10;                       // 0x10  VERIFIED
    void *unk_14;                               // 0x14  LIKELY
    uint8_t _pad_18[0x7C];
    int32_t *field_94;                          // 0x94  LIKELY
    uint8_t _pad_98[0x7C];
    uint32_t field_114;                         // 0x114  VERIFIED
    int32_t field_118;                          // 0x118  VERIFIED
    int32_t field_11C;                          // 0x11C  VERIFIED
    int32_t field_120;                          // 0x120  VERIFIED
    uint32_t field_124;                         // 0x124  VERIFIED
    int32_t field_128;                          // 0x128  VERIFIED
    int32_t field_12C;                          // 0x12C  VERIFIED
    int32_t field_130;                          // 0x130  VERIFIED
    uint32_t field_134;                         // 0x134  VERIFIED
    uint32_t field_138;                         // 0x138  VERIFIED
    uint32_t field_13C;                         // 0x13C  LIKELY
    uint32_t field_140;                         // 0x140  LIKELY
    void *rankingMsgsData_144;                  // 0x144  VERIFIED
    float field_148;                            // 0x148  VERIFIED
    float field_14C;                            // 0x14C  VERIFIED
    float field_150;                            // 0x150  VERIFIED
    float field_154;                            // 0x154  VERIFIED
    float field_158;                            // 0x158  VERIFIED
    float field_15C;                            // 0x15C  VERIFIED
    uint16_t field_160;                         // 0x160  VERIFIED
    uint8_t field_162;                          // 0x162  VERIFIED
    uint8_t field_163;                          // 0x163  VERIFIED
    uint8_t field_164;                          // 0x164  VERIFIED
    uint8_t field_165;                          // 0x165  VERIFIED
    uint8_t field_166;                          // 0x166  VERIFIED
    uint8_t field_167;                          // 0x167  VERIFIED
    uint8_t field_168;                          // 0x168  VERIFIED
    uint8_t field_169;                          // 0x169  VERIFIED
    uint8_t field_16A;                          // 0x16A  GUESS
    uint8_t field_16B;                          // 0x16B  GUESS
    uint8_t field_16C;                          // 0x16C  GUESS
    uint8_t field_16D;                          // 0x16D  GUESS
    uint8_t flags_16E;                          // 0x16E  VERIFIED
    uint8_t field_16F;                          // 0x16F  VERIFIED
    uint8_t field_170;                          // 0x170  VERIFIED
    uint8_t _pad_171[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cQlocLeaderboards, 0x174);
