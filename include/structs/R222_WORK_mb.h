#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmHit;
struct cObjScr;
struct cSat;

// size: 0xA8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R222_WORK_mb
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    struct cEmWrap emWrap_C;                    // 0xC  VERIFIED
    struct cEmWrap emWrap_18;                   // 0x18  VERIFIED
    struct cEmHit *emHitPtr_24;                 // 0x24  VERIFIED
    uint32_t unk_28;                            // 0x28  MACHINE  no name in the listing
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    uint32_t unk_30;                            // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint32_t unk_38;                            // 0x38  MACHINE  no name in the listing
    uint32_t healthValue_mb_3C[6];              // 0x3C  VERIFIED
    struct cSat *satPtr_54;                     // 0x54  VERIFIED
    float field_58;                             // 0x58  VERIFIED
    float field_5C;                             // 0x5C  VERIFIED
    float field_60;                             // 0x60  VERIFIED
    Vec field_64;                               // 0x64  VERIFIED
    float deltaTimeRelated_70;                  // 0x70  VERIFIED
    float deltaTimeRelated_74;                  // 0x74  VERIFIED
    uint32_t SndId_78;                          // 0x78  VERIFIED
    struct cObjScr *SmdObj_0x25_posY_7C;        // 0x7C  VERIFIED
    struct cObjScr *SmdObj_0x8_posY_80;         // 0x80  VERIFIED
    struct cObjScr *SmdObj_0x9_posY_84;         // 0x84  VERIFIED
    struct cObjScr *SmdObj_0x29_posY_88;        // 0x88  VERIFIED
    struct cObjScr *SmdObj_0x6_posY_8C;         // 0x8C  VERIFIED
    struct cObjScr *SmdObj_0x7_posY_90;         // 0x90  VERIFIED
    uint8_t _pad_94[0x10];
    float unk_posY_A4;                          // 0xA4  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R222_WORK_mb, 0xA8);
