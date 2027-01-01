#pragma once
#include "../bio4_types.h"

struct MODULE_DAT;
struct cCoord;
struct cDataUnit;
struct cEsp;

// size: 0x40 (from the allocation or memset size)
#pragma pack(push, 1)
struct R117_WORK_mb
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t r_no_1;                             // 0x1  VERIFIED  used as int, no room for it
    int8_t selected_light_2;                    // 0x2  VERIFIED  used as int, no room for it
    char angle_LightSet_3[3];                   // 0x3  LIKELY
    char angle_mechanism_6[6];                  // 0x6  LIKELY
    struct cEsp *esp_LightSet_C;                // 0xC  VERIFIED
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t smdObj31_Ptr_18[3];                // 0x18  GUESS  used as cCoord, no room for it
    struct cCoord *objPtr_chandelierMb_24;      // 0x24  VERIFIED
    uint32_t SndHandleId_28;                    // 0x28  VERIFIED
    uint32_t unk_eventPtr_2C;                   // 0x2C  GUESS
    uint32_t unk_eventPtr_30;                   // 0x30  VERIFIED
    struct cDataUnit *event_s10_ptr_34;         // 0x34  VERIFIED  also event_s00_ptr_34
    uint32_t unk_38;                            // 0x38  MACHINE  no name in the listing
    struct MODULE_DAT *emModulePtr_3C;          // 0x3C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R117_WORK_mb, 0x40);
