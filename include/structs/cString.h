#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cString
{
    char *m_str_0;                              // 0x0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cString, 0x4);
