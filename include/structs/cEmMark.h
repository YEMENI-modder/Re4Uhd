#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

// size: 0x504 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmMark : cEm
{
    struct YARARE_INFO yarareInfo_408[4];       // 0x408  VERIFIED
    int32_t *field_4D8;                         // 0x4D8  VERIFIED
    float field_4DC;                            // 0x4DC  VERIFIED
    uint8_t _pad_4E0[0x1C];
    float field_4FC;                            // 0x4FC  VERIFIED
    float field_500;                            // 0x500  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEmMark, 0x504);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
