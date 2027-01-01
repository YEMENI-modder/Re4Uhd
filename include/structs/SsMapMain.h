#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

struct MapEntire;
struct MapFocus;
struct MapModeSelect;
struct MapRead;
struct MapZoomIn;
struct MapZoomOut;

// size: 0x38 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsMapMain : SWidget
{
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0x4];
    int32_t field_18;                           // 0x18  LIKELY
    struct MapFocus *mapFocus_1C;               // 0x1C  VERIFIED
    struct MapEntire *mapEntire_20;             // 0x20  VERIFIED
    struct MapZoomIn *mapZoomIn_24;             // 0x24  VERIFIED
    struct MapZoomOut *mapZoomOut_28;           // 0x28  VERIFIED
    struct MapRead *mapRead_2C;                 // 0x2C  VERIFIED
    struct MapModeSelect *mapModeSelect_30;     // 0x30  VERIFIED
    struct MapRead *mapRead_34;                 // 0x34  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SsMapMain, 0x38);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dword10, dword14
