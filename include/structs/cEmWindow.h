#pragma once
#include "../bio4_types.h"
#include "cEmObj.h"

// size: 0x6C8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmWindow : cEmObj
{
    uint8_t *etcData_668;                       // 0x668  VERIFIED
    uint32_t flags_66C[3];                      // 0x66C  GUESS
    uint32_t sceAtNo0_678;                      // 0x678  LIKELY  also sceAtNo1_678
    uint8_t _pad_67C[0x34];
    float shakeTime_6B0;                        // 0x6B0  VERIFIED
    uint8_t _pad_6B4[0x4];
    Vec shakeRotation_6B8;                      // 0x6B8  LIKELY
    uint8_t floorVal_6C4;                       // 0x6C4  GUESS
    uint8_t field_6C5;                          // 0x6C5  LIKELY
    uint8_t _pad_6C6[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEmWindow, 0x6C8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
