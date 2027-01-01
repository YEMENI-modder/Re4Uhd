#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct SCE_TASK;
struct TexRenderMng;
struct cEmHit;
struct cObj;
struct cSat;

// size: 0x1B8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R332_WORK_mb
{
    struct cObj *pObjSmd_0;                     // 0x0  VERIFIED
    uint8_t _pad_4[0x4];
    uint32_t pObjSmd2_8[2];                     // 0x8  GUESS  type not seen
    uint32_t pObjSmd3_mb_10[10];                // 0x10  GUESS  type not seen
    uint32_t unk_ptr_38;                        // 0x38  GUESS
    struct cEmHit *pEmHit_3C;                   // 0x3C  LIKELY
    uint8_t _pad_40[0x4];
    uint32_t cEmWrap_A8_44;                     // 0x44  GUESS  used as cEmWrap, no room for it
    struct cEmWrap cEmWrap_A9_48;               // 0x48  LIKELY
    uint8_t _pad_54[0x8];
    struct TexRenderMng *pMgr_5C;               // 0x5C  VERIFIED
    float field_60;                             // 0x60  VERIFIED
    struct cObj *pObj_64;                       // 0x64  VERIFIED
    uint32_t field_68;                          // 0x68  GUESS  type not seen
    uint32_t pl_pos_bak_6C;                     // 0x6C  GUESS
    uint8_t _pad_70[0x8];
    uint32_t pl_ang_bak_78;                     // 0x78  GUESS
    uint8_t _pad_7C[0x8];
    uint32_t KeyCounter_A_84;                   // 0x84  GUESS
    uint32_t field_88;                          // 0x88  GUESS
    uint8_t _pad_8C[0x4];
    uint32_t field_90;                          // 0x90  VERIFIED
    struct SCE_TASK *exec_handle_94;            // 0x94  VERIFIED
    uint32_t unk_98;                            // 0x98  MACHINE  no name in the listing
    uint32_t struct_9C[4];                      // 0x9C  GUESS
    struct cSat *pSat_AC;                       // 0xAC  VERIFIED
    uint8_t _pad_B0[0xC];
    uint32_t se_id_BC;                          // 0xBC  VERIFIED
    uint32_t levelCamera_C0;                    // 0xC0  GUESS  type not seen
    uint8_t _pad_C4[0xF4];
};
#pragma pack(pop)
BIO4_SIZE(R332_WORK_mb, 0x1B8);
