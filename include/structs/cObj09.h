#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x3E0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj09 : cObj
{
    uint32_t Eff_core_32C;                      // 0x32C  GUESS  type not seen
    uint8_t _pad_330[0xC];
    float m_33C;                                // 0x33C  VERIFIED
    Vec Ig_340;                                 // 0x340  LIKELY
    uint8_t _pad_34C[0x4];
    Vec prev_X_350;                             // 0x350  LIKELY
    Vec X_35C;                                  // 0x35C  VERIFIED
    Mtx R_368;                                  // 0x368  VERIFIED
    Vec V_398;                                  // 0x398  VERIFIED
    Vec w_3A4;                                  // 0x3A4  LIKELY
    Vec size_3B0;                               // 0x3B0  VERIFIED
    Vec F_3BC;                                  // 0x3BC  LIKELY
    Vec Tq_3C8;                                 // 0x3C8  LIKELY
    Vec wg_3D4;                                 // 0x3D4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObj09, 0x3E0);

// Members without a known offset (virtual functions or plain names):
//   __vftable, move
