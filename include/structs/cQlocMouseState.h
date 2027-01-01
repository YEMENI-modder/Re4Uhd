#pragma once
#include "../bio4_types.h"

// size: 0x30 (at least, the real end is not known)
#pragma pack(push, 1)
struct cQlocMouseState
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    uint8_t _pad_4[0xC];
    uint32_t field_10;                          // 0x10  GUESS  type not seen
    uint32_t *unk_14;                           // 0x14  LIKELY
    uint32_t buttonsRaw_hi_18;                  // 0x18  GUESS  type not seen
    uint32_t buttonsRaw_lo_1C;                  // 0x1C  GUESS  type not seen
    int16_t buttonsPressed_hi_20;               // 0x20  LIKELY
    uint8_t _pad_22[0x2];
    uint32_t buttonsPressed_lo_24;              // 0x24  GUESS  type not seen
    uint32_t buttonsReleased_hi_28;             // 0x28  GUESS  type not seen
    uint32_t buttonsReleased_lo_2C;             // 0x2C  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cQlocMouseState, 0x30);

// Members without a known offset (virtual functions or plain names):
//   mouse_lX, mouse_lY, mouse_lZ
