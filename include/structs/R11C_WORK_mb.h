#pragma once
#include "../bio4_types.h"

struct MODULE_DAT;
struct SCE_TASK;
struct TexRenderMng;
struct cDataUnit;
struct cEm;
struct cObj;
struct cObjLadder;

// size: 0x108 (from the allocation or memset size)
#pragma pack(push, 1)
struct R11C_WORK_mb
{
    struct MODULE_DAT *emModule_0x3_0;          // 0x0  VERIFIED
    struct MODULE_DAT *unkModule_4;             // 0x4  VERIFIED
    uint8_t _pad_8[0x28];
    struct cDataUnit *dataUnit_r11cs00_30;      // 0x30  VERIFIED
    struct cDataUnit *dataUnit_r11cs10_34;      // 0x34  VERIFIED
    struct cEm *em_id4_38;                      // 0x38  VERIFIED
    struct cEm *em_0xC8_3C;                     // 0x3C  VERIFIED
    struct cObj *objSmdPtr_40;                  // 0x40  VERIFIED
    uint32_t unk_44;                            // 0x44  MACHINE  no name in the listing
    uint32_t unk_48;                            // 0x48  MACHINE  no name in the listing
    struct TexRenderMng *texRenderMgr_4C;       // 0x4C  VERIFIED
    uint32_t texBlendTbl_50;                    // 0x50  GUESS  type not seen
    uint8_t _pad_54[0x7C];
    struct cObjLadder *objLadder_D0;            // 0xD0  VERIFIED
    uint32_t unk_D4;                            // 0xD4  MACHINE  no name in the listing
    uint32_t unk_D8;                            // 0xD8  MACHINE  no name in the listing
    uint32_t unk_DC;                            // 0xDC  MACHINE  no name in the listing
    float unk_objYPos_E0;                       // 0xE0  VERIFIED
    float field_E4;                             // 0xE4  VERIFIED
    struct SCE_TASK *task_closeGate_E8;         // 0xE8  VERIFIED
    struct SCE_TASK *task_moveGear_EC;          // 0xEC  VERIFIED
    struct SCE_TASK *task_moveChain_F0;         // 0xF0  VERIFIED
    uint8_t espCoreKind_F4[12];                 // 0xF4  LIKELY
    uint32_t SndHandleId_moveGear_100;          // 0x100  VERIFIED
    uint32_t SndHandleId_openGate_104;          // 0x104  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R11C_WORK_mb, 0x108);
