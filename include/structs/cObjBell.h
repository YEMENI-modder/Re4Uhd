#pragma once
#include "../bio4_types.h"
#include "cObj.h"
#include "CLOTH_INFO.h"

struct cEmHit;

// size: 0x39C (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjBell : cObj
{
    uint8_t _pad_32C[0xA];
    uint16_t Bell_timer_336;                    // 0x336  VERIFIED
    struct cEmHit *pHit_338;                    // 0x338  VERIFIED
    struct CLOTH_INFO Cloth_33C;                // 0x33C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjBell, 0x39C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
