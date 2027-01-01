#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "MOTION_INFO.h"

struct cPlayer;

// size: 0x630 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm09 : cEm
{
    uint32_t flags_408;                         // 0x408  GUESS
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    struct YARARE_INFO yarareInfo_410[5];       // 0x410  VERIFIED
    struct MOTION_INFO motionInfo_514;          // 0x514  VERIFIED
    float field_5E4;                            // 0x5E4  LIKELY
    float field_5E8;                            // 0x5E8  VERIFIED
    uint8_t _pad_5EC[0x8];
    uint32_t field_5F4;                         // 0x5F4  GUESS  type not seen
    uint32_t field_5F8;                         // 0x5F8  GUESS  type not seen
    uint32_t field_5FC;                         // 0x5FC  GUESS  type not seen
    Vec field_600;                              // 0x600  LIKELY
    uint8_t _pad_60C[0xC];
    Vec field_618;                              // 0x618  VERIFIED
    struct cPlayer *cPlayer_624;                // 0x624  LIKELY
    float field_628;                            // 0x628  LIKELY
    uint8_t field_62C;                          // 0x62C  GUESS
    uint8_t _pad_62D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEm09, 0x630);

// Members without a known offset (virtual functions or plain names):
//   __vftable
