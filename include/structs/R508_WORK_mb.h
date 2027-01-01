#pragma once
#include "../bio4_types.h"

struct cObjGondola;

// size: 0x38 (from the allocation or memset size)
#pragma pack(push, 1)
struct R508_WORK_mb
{
    uint32_t TimerTo60Frames_0;                 // 0x0  GUESS
    struct cObjGondola *ObjGondolaPtr_4;        // 0x4  VERIFIED
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint32_t unk_24;                            // 0x24  MACHINE  no name in the listing
    uint32_t unk_28;                            // 0x28  MACHINE  no name in the listing
    uint32_t GondolaIdx_2C;                     // 0x2C  GUESS
    uint8_t _pad_30[0x8];
};
#pragma pack(pop)
BIO4_SIZE(R508_WORK_mb, 0x38);
