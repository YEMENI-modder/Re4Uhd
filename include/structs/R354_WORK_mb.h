#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cEmHit;
struct cObj;
struct cSat;

// size: 0x1B8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R354_WORK_mb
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
    uint8_t _pad_60[0x4];
    uint32_t pObj_64;                           // 0x64  GUESS  type not seen
    uint32_t field_68;                          // 0x68  GUESS  type not seen
    uint8_t _pad_6C[0x28];
    uint32_t exec_handle_94[2];                 // 0x94  GUESS  type not seen
    uint32_t struct_9C[4];                      // 0x9C  GUESS
    struct cSat *pSat_AC;                       // 0xAC  VERIFIED
    uint8_t _pad_B0[0x10];
    uint32_t levelCamera_C0;                    // 0xC0  GUESS  type not seen
    uint8_t _pad_C4[0xF4];
};
#pragma pack(pop)
BIO4_SIZE(R354_WORK_mb, 0x1B8);
