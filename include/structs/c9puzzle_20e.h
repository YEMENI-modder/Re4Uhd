#pragma once
#include "../bio4_types.h"

struct cObj;

// size: 0x208 (at least, the real end is not known)
#pragma pack(push, 1)
struct c9puzzle_20e
{
    int32_t field_0;                            // 0x0  VERIFIED
    int32_t field_4;                            // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  GUESS
    struct cObj *ObjPtr_C;                      // 0xC  VERIFIED
    uint32_t innerStruct_10[80];                // 0x10  GUESS  type not seen
    int32_t unk_150;                            // 0x150  LIKELY
    uint8_t field_154;                          // 0x154  GUESS
    uint8_t _pad_155[0x3];
    uint32_t field_158;                         // 0x158  VERIFIED
    int32_t unk_15C[7];                         // 0x15C  LIKELY
    Vec field_178;                              // 0x178  VERIFIED
    uint8_t field_184;                          // 0x184  GUESS
    uint8_t _pad_185[0x3];
    Vec field_188;                              // 0x188  VERIFIED
    uint8_t field_194;                          // 0x194  GUESS
    uint8_t _pad_195[0x3];
    Vec field_198;                              // 0x198  VERIFIED
    uint8_t field_1A4;                          // 0x1A4  GUESS
    uint8_t _pad_1A5[0x3];
    Vec field_1A8;                              // 0x1A8  VERIFIED
    uint8_t field_1B4;                          // 0x1B4  GUESS
    uint8_t _pad_1B5[0x3];
    Vec field_1B8;                              // 0x1B8  VERIFIED
    uint8_t field_1C4;                          // 0x1C4  GUESS
    uint8_t _pad_1C5[0x3];
    Vec field_1C8;                              // 0x1C8  VERIFIED
    uint8_t field_1D4;                          // 0x1D4  GUESS
    uint8_t _pad_1D5[0x3];
    Vec field_1D8;                              // 0x1D8  VERIFIED
    uint8_t field_1E4;                          // 0x1E4  GUESS
    uint8_t _pad_1E5[0x3];
    Vec field_1E8;                              // 0x1E8  VERIFIED
    uint8_t field_1F4;                          // 0x1F4  GUESS
    uint8_t _pad_1F5[0x3];
    Vec field_1F8;                              // 0x1F8  VERIFIED
    uint8_t field_204;                          // 0x204  GUESS
    uint8_t _pad_205[0x3];
};
#pragma pack(pop)
BIO4_SIZE(c9puzzle_20e, 0x208);
