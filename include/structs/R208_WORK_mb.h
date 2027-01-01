#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cEmWrap;
struct cObj;
struct cSat;

// size: 0x2D4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R208_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    uint8_t _pad_4[0xC];
    struct cEmWrap emWrap_10;                   // 0x10  LIKELY
    struct cEmWrap emWrap_1C;                   // 0x1C  LIKELY
    struct cEmWrap emWrap_28;                   // 0x28  LIKELY
    struct cEmWrap emWrap_34;                   // 0x34  LIKELY
    struct cEmWrap emWrap_40;                   // 0x40  LIKELY
    struct cEmWrap emWrap_4C;                   // 0x4C  LIKELY
    struct cEmWrap emWrap_58;                   // 0x58  LIKELY
    struct cEmWrap emWrap_64;                   // 0x64  LIKELY
    struct cEmWrap emWrap_70;                   // 0x70  LIKELY
    struct cEmWrap emWrap_7C;                   // 0x7C  LIKELY
    struct cEmWrap emWrap_88;                   // 0x88  LIKELY
    struct cEmWrap emWrap_94;                   // 0x94  LIKELY
    struct cEmWrap emWrap_A0;                   // 0xA0  LIKELY
    struct cEmWrap emWrap_AC;                   // 0xAC  LIKELY
    struct cEmWrap emWrap_B8;                   // 0xB8  LIKELY
    struct cEmWrap emWrap_C4;                   // 0xC4  LIKELY
    uint8_t _pad_D0[0x48];
    struct cEmWrap emWrap_118;                  // 0x118  LIKELY
    struct cEmWrap emWrap_124;                  // 0x124  LIKELY
    struct cEmWrap emWrap_130;                  // 0x130  LIKELY
    struct cEmWrap emWrap_13C;                  // 0x13C  LIKELY
    struct cEmWrap emWrap_148;                  // 0x148  LIKELY
    uint8_t _pad_154[0xC];
    struct cEmWrap emWrap_160;                  // 0x160  LIKELY
    struct cEmWrap emWrap_16C;                  // 0x16C  LIKELY
    struct cEmWrap emWrap_178;                  // 0x178  LIKELY
    struct cEmWrap emWrap_184;                  // 0x184  LIKELY
    struct cObj *SmdObj_0x4E_190;               // 0x190  VERIFIED
    uint8_t _pad_194[0x4];
    float deltaTimeRelated_198;                 // 0x198  VERIFIED
    uint32_t field_19C;                         // 0x19C  GUESS
    uint32_t field_1A0;                         // 0x1A0  GUESS
    float deltaTimeRelated_1A4;                 // 0x1A4  VERIFIED
    uint32_t field_1A8;                         // 0x1A8  GUESS
    float deltaTimeRelated_1AC;                 // 0x1AC  GUESS
    float deltaTimeRelated_1B0;                 // 0x1B0  GUESS
    float deltaTimeRelated_1B4;                 // 0x1B4  VERIFIED
    float deltaTimeRelated_1B8;                 // 0x1B8  VERIFIED
    struct cEmWrap *underEm_1BC;                // 0x1BC  LIKELY
    uint8_t _pad_1C0[0xEC];
    uint32_t underEmCount_2AC;                  // 0x2AC  VERIFIED
    struct cSat *satPtr_2B0;                    // 0x2B0  VERIFIED
    uint8_t field_2B4;                          // 0x2B4  GUESS
    uint8_t _pad_2B5[0x7];
    uint8_t field_2BC;                          // 0x2BC  GUESS
    uint8_t _pad_2BD[0x3];
    float deltaTimeRelated_2C0;                 // 0x2C0  VERIFIED
    float crank_deltaTimeRelated_2C4;           // 0x2C4  VERIFIED
    uint32_t SndHandleId_crank_2C8;             // 0x2C8  VERIFIED
    uint32_t SndHandleId_footingB_2CC;          // 0x2CC  VERIFIED
    uint32_t SndHandleId_footingA_2D0;          // 0x2D0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R208_WORK_mb, 0x2D4);
