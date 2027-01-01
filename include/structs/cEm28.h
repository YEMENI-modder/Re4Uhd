#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cCtrl11;
struct cCtrl12;

// size: 0x588 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm28 : cEm
{
    uint32_t flags_408;                         // 0x408  GUESS
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    uint8_t _pad_414[0x150];
    float field_564;                            // 0x564  VERIFIED
    uint32_t field_568;                         // 0x568  GUESS
    uint32_t field_56C;                         // 0x56C  VERIFIED
    Vec field_570;                              // 0x570  VERIFIED
    struct cCtrl12 *ctrl12_ptr_57C;             // 0x57C  LIKELY
    struct cCtrl11 *ctrl11_ptr_580;             // 0x580  LIKELY
    uint32_t field_584;                         // 0x584  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm28, 0x588);

// Members without a known offset (virtual functions or plain names):
//   __vftable
