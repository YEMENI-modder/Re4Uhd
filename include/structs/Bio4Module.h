#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct Bio4Module
{
    uint8_t WndMoving_0;                        // 0x0  GUESS
    uint8_t _pad_1[0x3];
    int32_t ScreenX_4;                          // 0x4  VERIFIED
    int32_t ScreenY_8;                          // 0x8  VERIFIED
    uint8_t ExitState_C;                        // 0xC  GUESS
    uint8_t _pad_D[0x3];
    uint32_t pWndModule_10;                     // 0x10  VERIFIED  enum HINSTANCE
    uint32_t p_14;                              // 0x14  GUESS
    uint32_t SteamLeaderboard_18;               // 0x18  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(Bio4Module, 0x1C);
