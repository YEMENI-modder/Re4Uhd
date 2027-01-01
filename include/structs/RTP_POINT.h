#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct RTP_POINT
{
    Vec pos_0;                                  // 0x0  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(RTP_POINT, 0xC);
