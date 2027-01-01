#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct SsTermMainMdtInfo_mb
{
    uint8_t _pad_0[0x4];
    uint32_t seq_ptr_4;                         // 0x4  GUESS  type not seen
    uint32_t mdt_ptr_8;                         // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SsTermMainMdtInfo_mb, 0xC);

// Members without a known offset (virtual functions or plain names):
//   unk0
