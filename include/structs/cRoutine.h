#pragma once
#include "../bio4_types.h"
#include "cMot3.h"
#include "cVoice.h"

struct cEm;

// size: 0x2F0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cRoutine
{
    struct cEm *pEm_0;                          // 0x0  VERIFIED
    struct cMot3 mot3_4;                        // 0x4  VERIFIED
    uint8_t _pad_EC[0x1AC];
    float wepAngX_298;                          // 0x298  VERIFIED
    uint8_t _pad_29C[0x4];
    uint32_t intLevel_2A0;                      // 0x2A0  VERIFIED  enum cRoutine::INT_LEVEL
    uint8_t intStack_2A4[4];                    // 0x2A4  GUESS
    uint32_t flag_2A8;                          // 0x2A8  GUESS
    struct cVoice voice_2AC;                    // 0x2AC  VERIFIED
    uint8_t bulletNum_2B8;                      // 0x2B8  GUESS
    uint8_t _pad_2B9[0x3];
    uint32_t work_2BC[4];                       // 0x2BC  LIKELY
    float fwork_2CC[4];                         // 0x2CC  LIKELY
    Vec pos_2DC;                                // 0x2DC  VERIFIED
    struct cEm *pTarget_2E8;                    // 0x2E8  VERIFIED
    uint32_t m_ShootDown_2EC;                   // 0x2EC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cRoutine, 0x2F0);
