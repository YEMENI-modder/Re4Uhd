#pragma once
#include "../bio4_types.h"
#include "YARARE_INFO.h"

struct cEmHit;
struct cObj;
struct cSat;

// size: 0x50 (at least, the real end is not known)
#pragma pack(push, 1)
struct cR31CPost
{
    uint16_t r_no_0;                            // 0x0  GUESS
    uint16_t field_2;                           // 0x2  GUESS
    struct cObj *SmdObjPtr_4;                   // 0x4  VERIFIED
    struct cEmHit *EmHitPtr_8;                  // 0x8  VERIFIED
    struct YARARE_INFO YarareInfo_C;            // 0xC  VERIFIED
    struct cSat *SatPtr_40;                     // 0x40  VERIFIED
    uint32_t field_44;                          // 0x44  VERIFIED
    uint32_t field_48;                          // 0x48  GUESS
    uint16_t PostIndex_mb_4C;                   // 0x4C  VERIFIED  used as int, no room for it
    uint16_t field_4E;                          // 0x4E  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cR31CPost, 0x50);
