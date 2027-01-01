#pragma once
#include "../bio4_types.h"
#include "cEm.h"

// size: 0x424 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm2e : cEm
{
    uint32_t field_408;                         // 0x408  VERIFIED
    uint32_t field_40C;                         // 0x40C  VERIFIED
    uint32_t field_410;                         // 0x410  VERIFIED
    Vec field_414;                              // 0x414  VERIFIED
    float field_420;                            // 0x420  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm2e, 0x424);

// Members without a known offset (virtual functions or plain names):
//   __vftable
