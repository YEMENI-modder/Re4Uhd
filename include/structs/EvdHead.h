#pragma once
#include "../bio4_types.h"

// size: 0x50 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct EvdHead
{
    uint8_t Info_0;                             // 0x0  GUESS
    uint8_t _pad_1[0x3F];
    int32_t OffsetPac_40;                       // 0x40  LIKELY  from re4_tweaks
    uint32_t SizePac_44;                        // 0x44  GUESS  type not seen
    int32_t NumBinTbl_48;                       // 0x48  LIKELY  from re4_tweaks
    int32_t OffsetBinTbl_4C;                    // 0x4C  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(EvdHead, 0x50);
