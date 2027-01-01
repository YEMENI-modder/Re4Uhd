#pragma once
#include "../bio4_types.h"

struct MODULE_DAT;
struct cCoord;
struct cObjScr;

// size: 0x40 (from the allocation or memset size)
#pragma pack(push, 1)
struct R134_WORK_mb
{
    uint8_t _pad_0[0x3];
    uint16_t angle_LightSet_3;                  // 0x3  GUESS
    uint8_t _pad_5[0x1];
    int8_t angle_mechanism_6[18];               // 0x6  LIKELY
    struct cObjScr *smdObj31_Ptr_18;            // 0x18  VERIFIED
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    struct cCoord *objPtr_chandelierMb_24;      // 0x24  VERIFIED
    uint8_t _pad_28[0x4];
    uint32_t unk_eventPtr_2C;                   // 0x2C  GUESS
    uint32_t unk_eventPtr_30;                   // 0x30  VERIFIED
    uint8_t _pad_34[0x8];
    struct MODULE_DAT *emModulePtr_3C;          // 0x3C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R134_WORK_mb, 0x40);
