#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

struct ItemCombine;
struct ItemCommand;
struct ItemSelect;
struct SsItemExamine;
struct Widget_SUB_SCREEN;

// size: 0x2C (from the allocation or memset size)
#pragma pack(push, 1)
struct SsItemMain : SWidget
{
    uint32_t field_10;                          // 0x10  VERIFIED
    struct ItemSelect *itemSelect_14;           // 0x14  VERIFIED
    struct ItemCommand *itemCommand_18;         // 0x18  VERIFIED
    struct ItemCombine *itemCombine_1C;         // 0x1C  VERIFIED
    struct SsItemExamine *ssItemExamine_20;     // 0x20  VERIFIED
    struct Widget_SUB_SCREEN *field_24;         // 0x24  VERIFIED
    struct Widget_SUB_SCREEN *field_28;         // 0x28  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(SsItemMain, 0x2C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
