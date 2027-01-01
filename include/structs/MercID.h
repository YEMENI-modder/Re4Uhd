#pragma once
#include "../bio4_types.h"

// size: 0x6C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct MercID
{
    uint32_t _eff_0;                            // 0x0  VERIFIED
    uint32_t _uwf_4[3];                         // 0x4  LIKELY  same in re4_tweaks
    uint32_t *_addr_10;                         // 0x10  VERIFIED
    uint8_t _pad_14[0x58];
};
#pragma pack(pop)
BIO4_SIZE(MercID, 0x6C);

// Members without a known offset (virtual functions or plain names):
//   _idSys
