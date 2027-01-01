#pragma once
#include "../bio4_types.h"
#include "cCoord.h"

// size: 0x1D8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cParts : cCoord
{
    struct cParts *nextParts_F4;                // 0xF4  VERIFIED
    Mtx mat_F8;                                 // 0xF8  LIKELY
    Vec unionStart_128;                         // 0x128  LIKELY
    Vec field_134;                              // 0x134  LIKELY
    float cloth_Lp_dist_140;                    // 0x140  LIKELY
    float cloth_Rp_dist_144;                    // 0x144  LIKELY
    float cloth_ULp_dist_148;                   // 0x148  LIKELY
    float cloth_unk_dist_14C;                   // 0x14C  LIKELY
    Vec field_150;                              // 0x150  LIKELY
    Vec field_15C;                              // 0x15C  LIKELY
    Vec field_168;                              // 0x168  LIKELY
    Vec field_174;                              // 0x174  LIKELY
    Vec field_180;                              // 0x180  LIKELY
    Vec field_18C;                              // 0x18C  LIKELY
    uint32_t flags_198;                         // 0x198  GUESS  type not seen
    void *unk_19C;                              // 0x19C  LIKELY
    uint16_t field_1A0;                         // 0x1A0  GUESS  type not seen
    uint16_t field_1A2;                         // 0x1A2  LIKELY
    uint32_t unk_1A4[7];                        // 0x1A4  GUESS  type not seen
    uint32_t flags_1C0;                         // 0x1C0  LIKELY
    uint8_t _pad_1C4[0x14];
};
#pragma pack(pop)
BIO4_SIZE(cParts, 0x1D8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit, cUnit_dtor, matUpdate
