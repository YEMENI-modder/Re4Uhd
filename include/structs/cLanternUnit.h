#pragma once
#include "../bio4_types.h"

struct cEm;
struct cEmTorch;

// size: 0x2C (at least, the real end is not known)
#pragma pack(push, 1)
struct cLanternUnit
{
    struct cEmTorch *torch_0;                   // 0x0  VERIFIED
    struct cEm *targetEm_4;                     // 0x4  LIKELY
    uint32_t field_8;                           // 0x8  LIKELY
    uint32_t field_C;                           // 0xC  GUESS  type not seen
    uint32_t field_10;                          // 0x10  GUESS
    uint32_t *etcDataPtr_14;                    // 0x14  VERIFIED
    uint16_t *motionData_18;                    // 0x18  LIKELY
    uint32_t field_1C;                          // 0x1C  LIKELY
    uint32_t field_20;                          // 0x20  LIKELY
    uint32_t field_24;                          // 0x24  LIKELY
    uint32_t field_28;                          // 0x28  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cLanternUnit, 0x2C);
