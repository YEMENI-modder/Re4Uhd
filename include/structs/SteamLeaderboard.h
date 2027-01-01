#pragma once
#include "../bio4_types.h"

// size: 0x64 (at least, the real end is not known)
#pragma pack(push, 1)
struct SteamLeaderboard
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    uint8_t _4;                                 // 0x4  GUESS
    uint8_t _pad_5[0x3];
    uint32_t _8;                                // 0x8  GUESS
    uint8_t _pad_C[0x4];
    uint32_t Leaderboard_10;                    // 0x10  GUESS
    uint8_t _pad_14[0x4];
    uint32_t callbackTarget_18;                 // 0x18  GUESS
    uint32_t callbackFunction_1C;               // 0x1C  GUESS
    uint32_t callbackFunction_20;               // 0x20  GUESS
    uint8_t callbackFunction_24;                // 0x24  GUESS
    uint8_t _pad_25[0x3];
    uint32_t callbackFunction_28;               // 0x28  GUESS
    uint32_t callbackFunction_2C;               // 0x2C  GUESS  type not seen
    uint8_t _pad_30[0x4];
    uint32_t callbackFunction_34;               // 0x34  GUESS
    uint32_t callbackFunction_38;               // 0x38  GUESS
    uint32_t callbackFunction_3C;               // 0x3C  GUESS
    uint32_t callbackFunction_40;               // 0x40  GUESS
    uint8_t callbackFunction_44;                // 0x44  GUESS
    uint8_t _pad_45[0x3];
    uint32_t callbackFunction_48;               // 0x48  GUESS
    uint32_t callbackFunction_4C;               // 0x4C  GUESS  type not seen
    uint8_t _pad_50[0x4];
    uint32_t callbackFunction_54;               // 0x54  GUESS
    uint32_t callbackFunction_58;               // 0x58  GUESS
    uint32_t callbackFunction_5C;               // 0x5C  GUESS
    uint32_t callbackFunction_60;               // 0x60  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SteamLeaderboard, 0x64);

// Members without a known offset (virtual functions or plain names):
//   gapA0, leaderboardHandles, tab
