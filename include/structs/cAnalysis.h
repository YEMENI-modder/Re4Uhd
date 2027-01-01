#pragma once
#include "../bio4_types.h"

struct cEm;

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct cAnalysis
{
    struct cEm *pEm_0;                          // 0x0  VERIFIED
    uint32_t iem_4;                             // 0x4  GUESS
    float plDist_8;                             // 0x8  VERIFIED
    float time_C;                               // 0xC  VERIFIED
    float grenadeTimer_10;                      // 0x10  VERIFIED
    struct cEm *pEmNear_14;                     // 0x14  VERIFIED
    float pEmNearDist_18;                       // 0x18  VERIFIED
    uint8_t status_1C;                          // 0x1C  VERIFIED  enum cFlag_cAnalysis::STAT_
    uint8_t _pad_1D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cAnalysis, 0x20);
