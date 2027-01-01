#pragma once
#include "../bio4_types.h"

struct MODULE_DAT;
struct TexRenderMng;
struct cDataUnit;
struct cEm;
struct cObjLadder;

// size: 0x108 (from the allocation or memset size)
#pragma pack(push, 1)
struct R135_WORK_mb
{
    struct MODULE_DAT *emModule_0x3_0;          // 0x0  VERIFIED
    uint8_t _pad_4[0x2C];
    struct cDataUnit *dataUnit_r11cs00_30;      // 0x30  VERIFIED
    struct cDataUnit *dataUnit_r11cs10_34;      // 0x34  VERIFIED
    uint8_t _pad_38[0x4];
    struct cEm *em_0xC8_3C;                     // 0x3C  VERIFIED
    uint8_t _pad_40[0xC];
    struct TexRenderMng *texRenderMgr_4C;       // 0x4C  VERIFIED
    uint32_t texBlendTbl_50;                    // 0x50  GUESS  type not seen
    uint8_t _pad_54[0x7C];
    struct cObjLadder *objLadder_D0;            // 0xD0  VERIFIED
    uint32_t unk_D4;                            // 0xD4  MACHINE  no name in the listing
    uint32_t unk_D8;                            // 0xD8  MACHINE  no name in the listing
    uint32_t unk_DC;                            // 0xDC  MACHINE  no name in the listing
    float unk_objYPos_E0;                       // 0xE0  GUESS
    float field_E4;                             // 0xE4  GUESS
    uint8_t _pad_E8[0xC];
    uint8_t espCoreKind_F4[20];                 // 0xF4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R135_WORK_mb, 0x108);
