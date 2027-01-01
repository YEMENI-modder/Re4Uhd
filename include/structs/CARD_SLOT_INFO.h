#pragma once
#include "../bio4_types.h"

// size: 0x190 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CARD_SLOT_INFO
{
    void *CARD_workarea_0;                      // 0x0  LIKELY
    uint32_t SlotNo_4;                          // 0x4  GUESS
    uint32_t Status_8;                          // 0x8  VERIFIED
    uint32_t field_C;                           // 0xC  LIKELY  same in re4_tweaks
    uint32_t field_10;                          // 0x10  LIKELY  same in re4_tweaks
    uint8_t _pad_14[0x17C];
};
#pragma pack(pop)
BIO4_SIZE(CARD_SLOT_INFO, 0x190);

// Members without a known offset (virtual functions or plain names):
//   unk_struct
