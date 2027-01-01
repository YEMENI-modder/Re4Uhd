#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct cLogWork
{
    uint32_t m_Id_0;                            // 0x0  VERIFIED
    uint8_t m_Col_4;                            // 0x4  VERIFIED
    uint8_t _pad_5[0x3];
    char *m_Str_8;                              // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cLogWork, 0xC);
