#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "cCoord.h"

struct cPlayer;

// size: 0x98C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm4e : cEm
{
    uint8_t field_408;                          // 0x408  GUESS
    uint8_t _pad_409[0x3];
    uint32_t SndHandleId_40C;                   // 0x40C  VERIFIED
    struct cPlayer *playerPtr_410;              // 0x410  VERIFIED
    float field_414;                            // 0x414  VERIFIED
    struct YARARE_INFO yarareInfo_418[5];       // 0x418  LIKELY
    Vec field_51C;                              // 0x51C  LIKELY
    uint8_t _pad_528[0x4];
    uint32_t field_52C;                         // 0x52C  GUESS  type not seen
    uint16_t *motionData_530;                   // 0x530  VERIFIED
    uint32_t delayParams_534[3];                // 0x534  LIKELY
    uint32_t field_540;                         // 0x540  VERIFIED
    uint32_t field_544;                         // 0x544  GUESS
    Vec field_548;                              // 0x548  VERIFIED
    uint32_t field_554;                         // 0x554  GUESS
    struct cCoord targetEm_558;                 // 0x558  VERIFIED
    uint8_t _pad_64C[0x314];
    float deltaTimeRelated_960;                 // 0x960  LIKELY
    uint32_t field_964;                         // 0x964  GUESS
    uint32_t field_968;                         // 0x968  GUESS
    float deltaTimeRelated_96C;                 // 0x96C  LIKELY
    float field_970;                            // 0x970  LIKELY
    uint32_t field_974;                         // 0x974  GUESS  type not seen
    uint8_t _pad_978[0x4];
    uint32_t field_97C;                         // 0x97C  GUESS
    uint32_t SndHandleId_980;                   // 0x980  VERIFIED
    uint16_t gatlingSoundId_984;                // 0x984  LIKELY
    uint8_t _pad_986[0x2];
    float field_988;                            // 0x988  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm4e, 0x98C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, pdword53C
