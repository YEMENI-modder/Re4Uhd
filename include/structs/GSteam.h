#pragma once
#include "../bio4_types.h"

// size: 0xD4 (at least, the real end is not known)
#pragma pack(push, 1)
struct GSteam
{
    uint8_t _pad_0[0xC];
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t Leaderboard_10;                    // 0x10  GUESS
    uint8_t _pad_14[0x4];
    uint32_t callbackTarget_18;                 // 0x18  GUESS  type not seen
    uint8_t _pad_1C[0xA0];
    int32_t Qloc_BC;                            // 0xBC  VERIFIED
    uint8_t _C0;                                // 0xC0  GUESS
    uint8_t _pad_C1[0x7];
    uint32_t State_C8;                          // 0xC8  GUESS
    uint8_t _pad_CC[0x4];
    uint8_t State_D0;                           // 0xD0  GUESS  type not seen
    uint8_t State_D1;                           // 0xD1  GUESS
    uint8_t PersonaState_D2;                    // 0xD2  GUESS
    uint8_t _pad_D3[0x1];
};
#pragma pack(pop)
BIO4_SIZE(GSteam, 0xD4);

// Members without a known offset (virtual functions or plain names):
//   bWndMoving, unk4
