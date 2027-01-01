#pragma once
#include "../bio4_types.h"

struct cModel;
struct cModelInfo;

// size: 0xF0 (from the allocation or memset size)
#pragma pack(push, 1)
struct cPlBody
{
    uint32_t m_ModelHandR_0;                    // 0x0  GUESS
    uint32_t m_ModelHandL_4;                    // 0x4  GUESS
    uint32_t m_ModelFace_8;                     // 0x8  GUESS
    uint32_t m_ModelWepR_C;                     // 0xC  VERIFIED
    struct cModelInfo *m_pFace_10;              // 0x10  VERIFIED
    struct cModelInfo *m_pArmR_14;              // 0x14  VERIFIED
    struct cModelInfo *m_pArmL_18;              // 0x18  VERIFIED
    struct cModelInfo *m_pHandR_1C;             // 0x1C  VERIFIED
    struct cModelInfo *m_pHandL_20;             // 0x20  VERIFIED
    struct cModelInfo *m_pHead_24;              // 0x24  LIKELY
    struct cModelInfo *m_pHair_28;              // 0x28  LIKELY
    struct cModelInfo *m_pKnife_2C;             // 0x2C  LIKELY
    uint32_t nowLhandNo_30;                     // 0x30  LIKELY
    uint32_t oldLhandNo_34;                     // 0x34  LIKELY
    struct cModel *m_pMod_38;                   // 0x38  VERIFIED
    float m_WaistY_3C;                          // 0x3C  VERIFIED
    uint32_t pl_shape_data_40[44];              // 0x40  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cPlBody, 0xF0);
