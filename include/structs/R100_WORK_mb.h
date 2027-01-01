#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cEm;
struct cEm10;
struct cModel;
struct cObj;

// size: 0x88 (from the allocation or memset size)
#pragma pack(push, 1)
struct R100_WORK_mb
{
    struct TexRenderMng *texRenderMng_0;        // 0x0  VERIFIED
    struct cEm10 *em12_4;                       // 0x4  VERIFIED
    struct cEm *em_esl3_8;                      // 0x8  VERIFIED
    struct cEm *em_esl4_C;                      // 0xC  VERIFIED
    struct cEm *em_esl5_10;                     // 0x10  VERIFIED
    struct cEm *em_esl12_14;                    // 0x14  VERIFIED
    struct cEm *em_esl13_18;                    // 0x18  VERIFIED
    struct cEm *em_esl26_1C;                    // 0x1C  VERIFIED
    struct cEm *em_esl27_20;                    // 0x20  VERIFIED
    struct cEm *em_esl25_24;                    // 0x24  VERIFIED
    struct cModel *objPtr_28;                   // 0x28  VERIFIED
    struct cModel *carObjPtr_2C;                // 0x2C  VERIFIED
    struct cModel *objPtr_30;                   // 0x30  VERIFIED
    struct cModel *objPtr_34;                   // 0x34  VERIFIED
    struct cObj *objPtr_38;                     // 0x38  VERIFIED
    uint8_t _pad_3C[0x4];
    uint32_t cDataUnit_40[16];                  // 0x40  VERIFIED  used as cDataUnit, no room for it
    float objPtr30MaxFrame_80;                  // 0x80  VERIFIED
    uint32_t SndHandleId_84;                    // 0x84  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R100_WORK_mb, 0x88);
