#pragma once
#include "../bio4_types.h"

struct cEm;
struct cEmRack;

// size: 0x10 (from the allocation or memset size)
#pragma pack(push, 1)
struct cPlPush
{
    struct cEm *m_pEm_0;                        // 0x0  VERIFIED
    struct cEmRack *m_Target_4;                 // 0x4  VERIFIED
    uint8_t m_Ctr_8;                            // 0x8  GUESS  type not seen
    uint8_t m_Flag_9;                           // 0x9  VERIFIED
    uint8_t _pad_A[0x2];
    uint32_t m_Dir_C;                           // 0xC  VERIFIED  enum DIR
};
#pragma pack(pop)
BIO4_SIZE(cPlPush, 0x10);
