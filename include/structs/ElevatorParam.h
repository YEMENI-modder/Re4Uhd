#pragma once
#include "../bio4_types.h"

// size: 0x54 (at least, the real end is not known)
#pragma pack(push, 1)
struct ElevatorParam
{
    uint32_t mode_0;                            // 0x0  GUESS
    uint32_t smdId_4;                           // 0x4  GUESS
    Vec elPos_8;                                // 0x8  VERIFIED
    Vec plPos_14;                               // 0x14  VERIFIED
    Vec plAng_20;                               // 0x20  VERIFIED
    int8_t camNo_2C;                            // 0x2C  VERIFIED
    uint8_t _pad_2D[0x3];
    uint16_t sndNo_30;                          // 0x30  VERIFIED
    uint8_t _pad_32[0x2];
    uint16_t sndStop_34;                        // 0x34  VERIFIED
    uint8_t _pad_36[0x2];
    Vec jumpPos_38;                             // 0x38  VERIFIED
    Vec jumpAng_44;                             // 0x44  VERIFIED
    uint16_t roomNo_50;                         // 0x50  VERIFIED
    uint8_t _pad_52[0x2];
};
#pragma pack(pop)
BIO4_SIZE(ElevatorParam, 0x54);
