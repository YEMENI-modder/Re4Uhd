#pragma once
#include "../bio4_types.h"

// size: 0x98 (from the allocation or memset size)
#pragma pack(push, 1)
struct ATTACH_CAMERA
{
    int32_t cam_jnt_0;                          // 0x0  LIKELY
    uint8_t _pad_4[0x1];
    uint8_t cam_flag_5;                         // 0x5  LIKELY
    uint16_t cam_int_6;                         // 0x6  GUESS  used as int, no room for it
    uint32_t p_mat_8;                           // 0x8  GUESS  type not seen
    Mtx mat_C;                                  // 0xC  LIKELY
    Vec camera_data_3C[5];                      // 0x3C  LIKELY
    uint16_t history_78[16];                    // 0x78  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ATTACH_CAMERA, 0x98);
