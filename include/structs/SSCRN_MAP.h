#pragma once
#include "../bio4_types.h"
#include "cModel.h"
#include "CAMERA_POINT.h"

struct cModel;

// size: 0x1060 (from the allocation or memset size)
#pragma pack(push, 1)
struct SSCRN_MAP
{
    struct cModel buffGoal_0;                   // 0x0  LIKELY
    struct cModel buffMerchant_324;             // 0x324  LIKELY
    struct cModel buffTreasure_648;             // 0x648  LIKELY
    struct cModel buffCoin_96C;                 // 0x96C  LIKELY
    struct cModel buffSave_C90;                 // 0xC90  LIKELY
    struct cModel *_modGoal_FB4;                // 0xFB4  LIKELY
    struct cModel *_modMerchant_FB8;            // 0xFB8  LIKELY
    struct cModel *_modTreasure_FBC;            // 0xFBC  LIKELY
    struct cModel *_modCoin_FC0;                // 0xFC0  LIKELY
    struct cModel *_modSave_FC4;                // 0xFC4  LIKELY
    uint8_t _treasure_num_FC8;                  // 0xFC8  GUESS  type not seen
    uint8_t _coin_num_FC9;                      // 0xFC9  GUESS  type not seen
    uint16_t _save_num_FCA;                     // 0xFCA  GUESS  type not seen
    uint32_t _camStart_FCC;                     // 0xFCC  GUESS  type not seen
    uint8_t _pad_FD0[0x1C];
    struct CAMERA_POINT _camEnd_FEC;            // 0xFEC  LIKELY
    uint8_t area_no_100C;                       // 0x100C  GUESS  used as int, no room for it
    uint8_t room_idx_100D;                      // 0x100D  GUESS  used as uint32_t, no room for it
    int8_t mode_no_100E;                        // 0x100E  LIKELY
    uint8_t back_to_100F;                       // 0x100F  GUESS  type not seen
    void *viewport_1010;                        // 0x1010  LIKELY
    uint8_t _pad_1014[0xC];
    uint32_t map_frame_x0_1020;                 // 0x1020  GUESS  type not seen
    uint32_t map_frame_y0_1024;                 // 0x1024  GUESS  type not seen
    float map_frame_w_1028;                     // 0x1028  LIKELY
    float map_frame_h_102C;                     // 0x102C  LIKELY
    float sub_mat_1030[12];                     // 0x1030  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(SSCRN_MAP, 0x1060);
