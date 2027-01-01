#pragma once
#include "../bio4_types.h"

// size: 0x18 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cDataSwap
{
    uint32_t m_be_flag_0;                       // 0x0  LIKELY  same in re4_tweaks
    uint32_t m_SwapMaddr_4;                     // 0x4  VERIFIED
    uint32_t m_SwapAaddr_8;                     // 0x8  VERIFIED
    uint32_t m_SwapSize_C;                      // 0xC  VERIFIED
    uint32_t m_CurHeapNo_10;                    // 0x10  VERIFIED
    void *m_alloc_addr_14;                      // 0x14  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cDataSwap, 0x18);
