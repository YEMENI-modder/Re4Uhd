#pragma once
#include "../bio4_types.h"

struct RTP_POINT;

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct RTP
{
    uint32_t ID_0;                              // 0x0  GUESS  type not seen
    uint8_t _pad_4[0x2];
    uint16_t nPoint_6;                          // 0x6  GUESS  used as unsigned int, no room for it
    uint32_t nLine_8;                           // 0x8  GUESS  type not seen
    struct RTP_POINT *pPoint_C;                 // 0xC  LIKELY
    uint32_t pLine_10;                          // 0x10  GUESS  type not seen
    uint32_t pNext_14;                          // 0x14  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(RTP, 0x18);
