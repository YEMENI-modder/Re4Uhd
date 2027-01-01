#pragma once
#include "../bio4_types.h"
#include "cEmPatrol.h"
#include "cEmWrap.h"

struct cEmHit;

// size: 0x2A8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R21A_WORK_mb
{
    struct cEmPatrol emPatrol_0;                // 0x0  VERIFIED
    struct cEmWrap emWrap_11C;                  // 0x11C  LIKELY
    struct cEmWrap emWrap_128;                  // 0x128  LIKELY
    struct cEmWrap emWrap_134;                  // 0x134  LIKELY
    struct cEmWrap emWrap_140;                  // 0x140  LIKELY
    struct cEmWrap emWrap_14C;                  // 0x14C  LIKELY
    struct cEmWrap emWrap_158;                  // 0x158  LIKELY
    struct cEmWrap emWrap_164;                  // 0x164  LIKELY
    struct cEmWrap emWrap_170;                  // 0x170  LIKELY
    struct cEmWrap emWrap_17C;                  // 0x17C  LIKELY
    struct cEmWrap emWrap_188;                  // 0x188  LIKELY
    struct cEmWrap emWrap_194;                  // 0x194  LIKELY
    uint8_t _pad_1A0[0x18];
    struct cEmWrap emWrap_1B8;                  // 0x1B8  LIKELY
    struct cEmWrap emWrap_1C4;                  // 0x1C4  LIKELY
    struct cEmWrap emWrap_1D0;                  // 0x1D0  LIKELY
    struct cEmWrap emWrap_1DC;                  // 0x1DC  LIKELY
    struct cEmWrap emWrap_1E8;                  // 0x1E8  LIKELY
    struct cEmWrap emWrap_1F4;                  // 0x1F4  LIKELY
    struct cEmWrap emWrap_200;                  // 0x200  LIKELY
    struct cEmWrap emWrap_20C;                  // 0x20C  LIKELY
    struct cEmWrap emWrap_218;                  // 0x218  LIKELY
    struct cEmWrap emWrap_224;                  // 0x224  LIKELY
    struct cEmHit *emHit_230;                   // 0x230  LIKELY
    uint8_t _pad_234[0xC];
    uint32_t SndHandleId_240;                   // 0x240  VERIFIED
    uint32_t SndHandleId_244;                   // 0x244  VERIFIED
    uint32_t unk_248;                           // 0x248  GUESS
    uint32_t field_24C;                         // 0x24C  GUESS
    uint32_t unk_250[12];                       // 0x250  GUESS
    float deltaTimeRelated_280;                 // 0x280  VERIFIED
    float deltaTimeRelated_284;                 // 0x284  VERIFIED
    uint32_t unk_288[8];                        // 0x288  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R21A_WORK_mb, 0x2A8);
