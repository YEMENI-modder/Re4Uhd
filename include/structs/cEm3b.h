#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

// size: 0x678 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm3b : cEm
{
    uint32_t flags_408;                         // 0x408  GUESS
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    uint8_t _pad_410[0x4];
    struct YARARE_INFO yarareInfo_414;          // 0x414  LIKELY
    uint8_t _pad_448[0x218];
    float deltaTimeRelated_660;                 // 0x660  LIKELY
    float Fire_wait_mb_664;                     // 0x664  VERIFIED
    uint8_t field_668;                          // 0x668  LIKELY
    uint8_t _pad_669[0x3];
    uint32_t SndHandleId_66C;                   // 0x66C  LIKELY
    uint32_t field_670;                         // 0x670  LIKELY
    uint32_t emPtr_mb_674;                      // 0x674  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm3b, 0x678);

// Members without a known offset (virtual functions or plain names):
//   __vftable
