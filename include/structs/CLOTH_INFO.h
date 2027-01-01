#pragma once
#include "../bio4_types.h"

struct CLOTH_AT_SET;
struct cEm;
struct cParts;

// size: 0x60 (from the allocation or memset size)
#pragma pack(push, 1)
struct CLOTH_INFO
{
    int32_t Num_0;                              // 0x0  VERIFIED
    uint8_t *pCloth_4;                          // 0x4  VERIFIED
    uint8_t *pLeft_8;                           // 0x8  VERIFIED
    uint8_t *pRight_C;                          // 0xC  VERIFIED
    uint8_t *pUpLeft_10;                        // 0x10  VERIFIED
    uint8_t *pUpRight_14;                       // 0x14  VERIFIED
    uint8_t *pParent_18;                        // 0x18  VERIFIED
    uint8_t *pChild_1C;                         // 0x1C  VERIFIED
    float *pGravity_20;                         // 0x20  VERIFIED
    float *pRate_24;                            // 0x24  VERIFIED
    float *pMax_28;                             // 0x28  VERIFIED
    float *pWindSin_2C;                         // 0x2C  VERIFIED
    float *pWindRate_30;                        // 0x30  VERIFIED
    struct CLOTH_AT_SET *pAtset_34;             // 0x34  VERIFIED
    uint32_t At_num_38;                         // 0x38  VERIFIED
    float Gravity_3C;                           // 0x3C  VERIFIED
    float Rate_40;                              // 0x40  VERIFIED
    uint32_t Bundle_num_44;                     // 0x44  LIKELY  same in re4_tweaks
    float WindSin_48;                           // 0x48  VERIFIED
    float Stretchy_4C;                          // 0x4C  VERIFIED
    float Move_rate_50;                         // 0x50  VERIFIED
    struct cParts **pPtbl_54;                   // 0x54  VERIFIED
    struct cEm *pEm_at_58;                      // 0x58  VERIFIED
    uint32_t Flag_5C;                           // 0x5C  LIKELY  same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(CLOTH_INFO, 0x60);
