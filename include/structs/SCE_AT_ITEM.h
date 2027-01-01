#pragma once
#include "../bio4_types.h"
#include "AREA_HIT_DATA.h"
#include "SCE_AT_DATA_ITEM.h"

struct cModel;

// size: 0x9C (from the allocation or memset size)
#pragma pack(push, 1)
struct SCE_AT_ITEM
{
    uint32_t tag_0;                             // 0x0  LIKELY
    struct AREA_HIT_DATA HitData_4;             // 0x4  LIKELY
    uint8_t be_flg_34;                          // 0x34  GUESS
    uint8_t _pad_35[0x1];
    uint8_t no_36;                              // 0x36  VERIFIED  used as uint32_t, no room for it
    uint8_t hit_type_37;                        // 0x37  GUESS  type not seen
    uint8_t trg_type_38;                        // 0x38  LIKELY
    uint8_t _pad_39[0xB];
    uint16_t priority_44;                       // 0x44  GUESS  type not seen
    uint8_t waiting_type_46;                    // 0x46  GUESS
    uint8_t waiting_no_47;                      // 0x47  GUESS  used as uint32_t, no room for it
    uint8_t _pad_48[0x2];
    uint16_t act_type_4A;                       // 0x4A  GUESS  type not seen
    struct cModel *pParent_4C;                  // 0x4C  VERIFIED
    int16_t parts_no_50;                        // 0x50  LIKELY
    uint8_t country_52;                         // 0x52  GUESS
    uint8_t _pad_53[0x9];
    struct SCE_AT_DATA_ITEM item_5C;            // 0x5C  VERIFIED
    uint8_t _pad_98[0x4];
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_ITEM, 0x9C);
