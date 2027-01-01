#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x3C (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_AT_DATA_ITEM
{
    Vec item_pos_0;                             // 0x0  LIKELY
    struct cModel *pModel_C;                    // 0xC  LIKELY
    Vec eff_offset_10;                          // 0x10  LIKELY
    uint16_t item_id_1C;                        // 0x1C  LIKELY  enum ITEM_ID
    uint16_t item_flg_1E;                       // 0x1E  GUESS  used as unsigned int, no room for it
    uint16_t item_num_20;                       // 0x20  LIKELY
    uint16_t auto_item_flg_22;                  // 0x22  GUESS  used as unsigned int, no room for it
    uint8_t eff_type_24;                        // 0x24  LIKELY
    uint8_t eff_setno_25;                       // 0x25  LIKELY
    uint8_t player_type_26;                     // 0x26  LIKELY
    uint8_t pos_set_27;                         // 0x27  LIKELY
    uint8_t ctrl_flag_28;                       // 0x28  LIKELY
    uint8_t _pad_29[0x1];
    int16_t save_no_2A;                         // 0x2A  LIKELY
    float radius_2C;                            // 0x2C  LIKELY
    float ang_x_30;                             // 0x30  LIKELY
    float ang_y_34;                             // 0x34  LIKELY
    float open_ang_38;                          // 0x38  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_DATA_ITEM, 0x3C);
