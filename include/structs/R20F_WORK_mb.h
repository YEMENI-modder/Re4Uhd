#pragma once
#include "../bio4_types.h"
#include "cEmPatrol.h"
#include "cEmWrap.h"

struct cSat;

// size: 0x7E4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R20F_WORK_mb
{
    uint8_t _pad_0[0x4];
    struct cEmPatrol emPatrol_4;                // 0x4  LIKELY
    struct cEmPatrol emPatrol_120;              // 0x120  LIKELY
    struct cEmPatrol emPatrol_23C;              // 0x23C  LIKELY
    uint32_t emGuard_358;                       // 0x358  GUESS  type not seen
    uint8_t _pad_35C[0x134];
    uint32_t emGuard_490;                       // 0x490  GUESS  type not seen
    uint8_t _pad_494[0x134];
    uint32_t emGuard_5C8;                       // 0x5C8  GUESS  type not seen
    uint8_t _pad_5CC[0x14C];
    struct cEmWrap emWrap_718;                  // 0x718  LIKELY
    struct cEmWrap emWrap_724;                  // 0x724  LIKELY
    struct cEmWrap emWrap_730;                  // 0x730  LIKELY
    struct cEmWrap emWrap_73C;                  // 0x73C  LIKELY
    struct cEmWrap emWrap_748;                  // 0x748  LIKELY
    struct cEmWrap emWrap_754;                  // 0x754  LIKELY
    struct cEmWrap emWrap_760;                  // 0x760  LIKELY
    struct cEmWrap emWrap_76C;                  // 0x76C  LIKELY
    struct cEmWrap emWrap_778;                  // 0x778  LIKELY
    struct cEmWrap emWrap_784;                  // 0x784  LIKELY
    struct cEmWrap emWrap_790;                  // 0x790  LIKELY
    struct cEmWrap emWrap_79C;                  // 0x79C  LIKELY
    uint8_t _pad_7A8[0x24];
    struct cSat *satPtr_7CC;                    // 0x7CC  VERIFIED
    struct cSat *satPtr_7D0;                    // 0x7D0  VERIFIED
    struct cSat *satPtr_7D4;                    // 0x7D4  VERIFIED
    uint32_t field_7D8;                         // 0x7D8  GUESS  type not seen
    struct cSat *satPtr_7DC;                    // 0x7DC  VERIFIED
    struct cSat *satPtr_7E0;                    // 0x7E0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R20F_WORK_mb, 0x7E4);
