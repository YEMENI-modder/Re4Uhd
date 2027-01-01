#pragma once
#include "../bio4_types.h"
#include "cMot3.h"

struct cEm;

// size: 0x2E4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cRoutineLeon
{
    struct cEm *pEm_0;                          // 0x0  VERIFIED
    struct cMot3 mot3_4;                        // 0x4  VERIFIED
    uint8_t _pad_EC[0x1AC];
    float wepAngX_298;                          // 0x298  VERIFIED
    uint8_t _pad_29C[0x4];
    int32_t intLevel_2A0;                       // 0x2A0  VERIFIED
    uint8_t intStack_2A4[4];                    // 0x2A4  GUESS
    uint32_t flag_2A8;                          // 0x2A8  GUESS
    uint8_t bulletNum_2AC;                      // 0x2AC  GUESS
    uint8_t machineCount_2AD;                   // 0x2AD  LIKELY
    uint8_t _pad_2AE[0x2];
    uint32_t work_2B0[4];                       // 0x2B0  GUESS
    float fwork_2C0[4];                         // 0x2C0  LIKELY
    Vec pos_2D0;                                // 0x2D0  VERIFIED
    struct cEm *pTarget_2DC;                    // 0x2DC  VERIFIED
    uint32_t m_ShootDown_2E0;                   // 0x2E0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cRoutineLeon, 0x2E4);
