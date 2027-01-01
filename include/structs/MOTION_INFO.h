#pragma once
#include "../bio4_types.h"

struct ATTACH_CAMERA;

// size: 0xD0 (from the allocation or memset size)
#pragma pack(push, 1)
struct MOTION_INFO
{
    int32_t fcvDataPtr_0;                       // 0x0  VERIFIED
    uint32_t *pHermite_data_4;                  // 0x4  VERIFIED
    uint8_t _pad_8[0x18];
    float Mot_frame_max_20;                     // 0x20  VERIFIED
    float Mot_frame_24;                         // 0x24  VERIFIED
    float Mot_frame_sav_28;                     // 0x28  VERIFIED
    float Mot_frame_old_2C;                     // 0x2C  VERIFIED
    int8_t Joint_num_30;                        // 0x30  VERIFIED
    uint8_t _pad_31[0x3];
    uint8_t *pJoint_no_34;                      // 0x34  VERIFIED
    void *pJoint_kind_38;                       // 0x38  VERIFIED
    uint16_t Null_pos_3C;                       // 0x3C  VERIFIED  used as int, no room for it
    uint16_t Null_rot_3E;                       // 0x3E  VERIFIED  used as int, no room for it
    uint16_t Mot_attr_40;                       // 0x40  VERIFIED  enum MOTION_FLAGS_mb
    uint16_t Mot_state_42;                      // 0x42  VERIFIED
    uint32_t Mot_flag_44;                       // 0x44  VERIFIED
    Vec Pos_move_old_48;                        // 0x48  VERIFIED
    Vec Ang_54;                                 // 0x54  VERIFIED
    Vec Ang_old_60;                             // 0x60  VERIFIED
    Vec Ang_dist_6C;                            // 0x6C  LIKELY
    Vec Pos_78;                                 // 0x78  VERIFIED
    Vec Pos_old_84;                             // 0x84  VERIFIED
    Vec Pos_dist_90;                            // 0x90  VERIFIED
    Vec Pos_world_9C;                           // 0x9C  VERIFIED
    void *pSeq_top_A8;                          // 0xA8  VERIFIED
    uint16_t Seq_AC;                            // 0xAC  GUESS
    uint8_t unk_AE;                             // 0xAE  MACHINE  no name in the listing
    uint8_t _pad_AF[0x1];
    uint32_t Seq_old_B0;                        // 0xB0  GUESS
    uint32_t Seq_old2_B4;                       // 0xB4  GUESS
    float Seq_frame_B8;                         // 0xB8  VERIFIED
    uint16_t Seq_frame_num_BC;                  // 0xBC  VERIFIED
    uint8_t _pad_BE[0x2];
    float Seq_speed_C0;                         // 0xC0  VERIFIED
    uint8_t Hokan_frame_C4;                     // 0xC4  VERIFIED  used as uint16_t, no room for it
    uint8_t Hokan_cnt_C5;                       // 0xC5  VERIFIED  used as uint32_t, no room for it
    uint8_t _pad_C6[0x2];
    float Brate_C8;                             // 0xC8  LIKELY
    struct ATTACH_CAMERA *attachCamera_CC;      // 0xCC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(MOTION_INFO, 0xD0);

// Members without a known offset (virtual functions or plain names):
//   Key_hist
