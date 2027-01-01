#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cObj00;

// size: 0xD4 (at least, the real end is not known)
#pragma pack(push, 1)
struct R206_WORK_mb
{
    uint8_t _pad_0[0xC];
    struct cEmWrap emWrap_C;                    // 0xC  LIKELY
    struct cEmWrap emWrap_18;                   // 0x18  LIKELY
    uint8_t _pad_24[0xC];
    struct cEmWrap emWrap_30;                   // 0x30  VERIFIED
    struct cEmWrap emWrap_3C;                   // 0x3C  LIKELY
    struct cEmWrap emWrap_48;                   // 0x48  LIKELY
    struct cEmWrap emWrap_54;                   // 0x54  LIKELY
    uint8_t _pad_60[0x18];
    struct cEmWrap emWrap_78;                   // 0x78  LIKELY
    struct cEmWrap emWrap_84;                   // 0x84  LIKELY
    struct cEmWrap emWrap_90;                   // 0x90  LIKELY
    struct cEmWrap emWrap_9C;                   // 0x9C  LIKELY
    struct cObj00 *obj00Ptr_A8;                 // 0xA8  VERIFIED
    uint8_t espCoreKind_AC;                     // 0xAC  VERIFIED
    uint8_t _pad_AD[0x3];
    uint32_t SndHandleId_B0;                    // 0xB0  VERIFIED
    uint32_t field_B4;                          // 0xB4  GUESS
    uint32_t motionCounter_B8;                  // 0xB8  VERIFIED
    uint32_t motionMaxFrame_BC;                 // 0xBC  GUESS
    uint32_t frameCounter_C0;                   // 0xC0  GUESS
    uint32_t field_C4;                          // 0xC4  GUESS
    uint32_t field_C8;                          // 0xC8  GUESS
    struct TexRenderMng *texRenderMgr_CC;       // 0xCC  VERIFIED
    uint32_t texBlendTbl_D0;                    // 0xD0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(R206_WORK_mb, 0xD4);
