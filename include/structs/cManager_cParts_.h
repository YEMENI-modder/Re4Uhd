#pragma once
#include "../bio4_types.h"

struct cParts;

// size: 0x1C (from where derived classes start)
#pragma pack(push, 1)
struct cManager_cParts_
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    struct cParts *m_Array_4;                   // 0x4  VERIFIED
    uint32_t m_nArray_8;                        // 0x8  VERIFIED
    uint32_t m_blockSize_C;                     // 0xC  VERIFIED
    uint8_t m_DieTimelag_10;                    // 0x10  VERIFIED
    uint8_t _pad_11[0x3];
    struct cParts *m_pAlive_14;                 // 0x14  VERIFIED
    uint8_t _pad_18[0x4];
};
#pragma pack(pop)
BIO4_SIZE(cManager_cParts_, 0x1C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, construct, memClear
