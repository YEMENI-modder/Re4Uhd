#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CAMERA.h"

struct cCtrl11;
struct cCtrl12;

// size: 0x768 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm2a : cEm
{
    uint32_t field_408;                         // 0x408  GUESS
    uint32_t field_40C;                         // 0x40C  VERIFIED
    uint32_t field_410;                         // 0x410  VERIFIED
    uint8_t _pad_414[0x44];
    struct YARARE_INFO yarareInfo_458[10];      // 0x458  LIKELY
    struct cCtrl11 *ctrl11_ptr_660;             // 0x660  LIKELY
    struct cCtrl12 *ctrl12_ptr_664;             // 0x664  LIKELY
    uint8_t _pad_668[0x8];
    struct CAMERA camera_670;                   // 0x670  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm2a, 0x768);

// Members without a known offset (virtual functions or plain names):
//   __vftable, trap2BombEspId
