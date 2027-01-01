#pragma once
#include "../bio4_types.h"
#include "CAMERA_POINT.h"
#include "CAMERA.h"
#include "CameraInterpolation.h"
#include "CameraQuasiFPS.h"

struct ATTACH_CAMERA;
struct CAMERA;
struct CUT_INFO;
struct cCamera;
struct cModel;

// size: 0x788 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CameraControl
{
    uint8_t m_attached_cam_flag_old_0;          // 0x0  LIKELY  from re4_tweaks
    uint8_t m_attach_cam_flag_1;                // 0x1  LIKELY  from re4_tweaks
    uint8_t m_attach_num_2;                     // 0x2  LIKELY  same in re4_tweaks
    uint8_t _pad_3[0x1];
    struct ATTACH_CAMERA *m_p_attach_4;         // 0x4  VERIFIED
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    struct cModel **m_p_model_10;               // 0x10  VERIFIED
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    struct cModel *m_p_attach_model_old_1C;     // 0x1C  VERIFIED
    float m_scope_zoom_20;                      // 0x20  VERIFIED
    float m_scope_ang_x_24;                     // 0x24  VERIFIED
    char be_flag_28;                            // 0x28  VERIFIED
    uint8_t _pad_29[0x3];
    uint32_t m_system_flag_2C;                  // 0x2C  VERIFIED
    uint32_t m_state_flag_30;                   // 0x30  VERIFIED
    uint8_t r0_34;                              // 0x34  VERIFIED
    uint8_t r1_35;                              // 0x35  VERIFIED  used as int, no room for it
    uint8_t r2_36;                              // 0x36  VERIFIED
    uint8_t r0_old_37;                          // 0x37  LIKELY  same in re4_tweaks
    struct CAMERA_POINT m_camera_38;            // 0x38  VERIFIED
    uint32_t m_timer_58;                        // 0x58  LIKELY  from re4_tweaks
    uint8_t *pCamData_5C;                       // 0x5C  VERIFIED
    struct CAMERA Camera_60;                    // 0x60  VERIFIED
    uint32_t Camera_old_158;                    // 0x158  GUESS  type not seen
    uint8_t _pad_15C[0xF4];
    struct CAMERA *m_pExtraCamera_250;          // 0x250  VERIFIED
    struct CameraInterpolation m_Inter_254;     // 0x254  VERIFIED
    struct CameraQuasiFPS m_QuasiFPS_278;       // 0x278  VERIFIED
    uint8_t _pad_490[0x280];
    struct cCamera *m_pProc_710;                // 0x710  VERIFIED
    int8_t areaNo_714;                          // 0x714  VERIFIED
    int8_t areaSuffix_715;                      // 0x715  VERIFIED
    char cameraNo_716;                          // 0x716  VERIFIED
    uint8_t m_cut_attr_717;                     // 0x717  LIKELY
    struct CUT_INFO *m_pCut_718;                // 0x718  VERIFIED
    int32_t Battle_delay_71C;                   // 0x71C  VERIFIED
    Vec Aim_720;                                // 0x720  VERIFIED
    uint32_t upcut_pos_72C;                     // 0x72C  GUESS
    uint8_t _pad_730[0x8];
    uint32_t upcut_ang_738;                     // 0x738  GUESS
    uint8_t _pad_73C[0x8];
    uint32_t upcut_scale_744;                   // 0x744  GUESS
    uint8_t _pad_748[0x8];
    float m_behind_fovy_750;                    // 0x750  VERIFIED
    float m_side_play_754;                      // 0x754  VERIFIED
    float m_back_play_758;                      // 0x758  VERIFIED
    float m_ang_h_limit_75C;                    // 0x75C  VERIFIED
    float m_ang_v_limit_760;                    // 0x760  VERIFIED
    uint32_t m_quick_cnt_764;                   // 0x764  GUESS
    float m_key_speed_768;                      // 0x768  VERIFIED
    float m_behind_A_ratio_76C;                 // 0x76C  VERIFIED
    Vec campos_ofs_770;                         // 0x770  VERIFIED
    Vec target_ofs_77C;                         // 0x77C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraControl, 0x788);

// Members without a known offset (virtual functions or plain names):
//   Check, m_Free
