#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cCtrl11;
struct cCtrl12;

// size: 0x5B0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm26 : cEm
{
    uint32_t flags_408;                         // 0x408  GUESS
    uint8_t _pad_40C[0xC];
    struct YARARE_INFO yarareInfo_418[6];       // 0x418  LIKELY
    uint8_t _pad_550[0x14];
    Vec field_564;                              // 0x564  VERIFIED
    uint8_t _pad_570[0x20];
    uint32_t field_590;                         // 0x590  VERIFIED
    uint32_t wepDmValSum_594;                   // 0x594  GUESS  type not seen
    uint32_t SndHandleId_598;                   // 0x598  VERIFIED
    uint32_t field_59C;                         // 0x59C  LIKELY
    struct cCtrl12 *ctrl12_ptr_5A0;             // 0x5A0  LIKELY
    struct cCtrl11 *ctrl11_ptr_5A4;             // 0x5A4  LIKELY
    uint32_t field_5A8;                         // 0x5A8  GUESS  type not seen
    uint8_t field_5AC;                          // 0x5AC  GUESS
    uint8_t _pad_5AD[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEm26, 0x5B0);

// Members without a known offset (virtual functions or plain names):
//   __vftable
