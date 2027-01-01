#pragma once
#include "../bio4_types.h"

// size: 0xB8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct SND_CTRL
{
    uint32_t audio_frame_0;                     // 0x0  LIKELY  from re4_tweaks
    uint32_t snd_mode_4;                        // 0x4  LIKELY
    uint32_t snd_id_8;                          // 0x8  LIKELY  type not seen; same in re4_tweaks
    uint32_t zero_adrs_C;                       // 0xC  LIKELY  type not seen; same in re4_tweaks
    uint32_t aram_adrs_10;                      // 0x10  LIKELY  from re4_tweaks
    uint32_t dvd_err_flag_14;                   // 0x14  GUESS  type not seen
    uint32_t req_push_idx_18;                   // 0x18  LIKELY  type not seen; same in re4_tweaks
    uint32_t req_exec_idx_1C;                   // 0x1C  LIKELY  type not seen; same in re4_tweaks
    int16_t random_20;                          // 0x20  LIKELY
    uint16_t reset_flag_22;                     // 0x22  VERIFIED
    uint8_t status_flag_24;                     // 0x24  GUESS
    uint8_t _pad_25[0x1];
    uint16_t se_ctrl_flag_26;                   // 0x26  LIKELY
    int16_t se_fout_time_28;                    // 0x28  LIKELY
    int16_t vdown_value_2A;                     // 0x2A  LIKELY
    char now_srd_type_2C;                       // 0x2C  LIKELY
    uint8_t _pad_2D[0x1];
    int16_t rnd_pitch_2E;                       // 0x2E  VERIFIED
    uint8_t IsLink_30;                          // 0x30  LIKELY  same in re4_tweaks
    uint8_t _pad_31[0x1];
    int16_t pause_blk_32;                       // 0x32  LIKELY
    int16_t pause_no_34;                        // 0x34  LIKELY  from re4_tweaks
    uint8_t _pad_36[0x2];
    uint32_t pause_id_38;                       // 0x38  LIKELY  from re4_tweaks
    uint32_t DVDGetDriveStatus_result_3C;       // 0x3C  GUESS  type not seen
    uint16_t vol_mas_bgm_40;                    // 0x40  GUESS  type not seen
    uint16_t vol_mas_se_42;                     // 0x42  GUESS  type not seen
    uint16_t vol_iss_bgm_44;                    // 0x44  GUESS  type not seen
    uint16_t vol_iss_se_46;                     // 0x46  GUESS  type not seen
    uint16_t vol_str_bgm_48;                    // 0x48  GUESS  type not seen
    int16_t vol_str_se_4A;                      // 0x4A  LIKELY
    uint8_t prio_4C;                            // 0x4C  GUESS
    int8_t pan_4D;                              // 0x4D  VERIFIED
    int8_t span_4E;                             // 0x4E  VERIFIED
    int8_t vol_4F;                              // 0x4F  VERIFIED
    int8_t svol_50;                             // 0x50  VERIFIED
    uint8_t aux_a_51;                           // 0x51  GUESS
    uint8_t aux_b_52;                           // 0x52  GUESS
    int8_t lpf_53;                              // 0x53  VERIFIED
    char srd_type_54;                           // 0x54  LIKELY
    uint8_t _pad_55[0x1];
    uint16_t pitch_56;                          // 0x56  GUESS
    int16_t dop_p_58;                           // 0x58  VERIFIED
    uint16_t req_bit_5A;                        // 0x5A  LIKELY  same in re4_tweaks
    uint16_t para_flag_5C;                      // 0x5C  VERIFIED
    uint8_t _pad_5E[0x2];
    uint32_t seq_adjust_60;                     // 0x60  LIKELY  type not seen; same in re4_tweaks
    uint32_t seq_proc_64;                       // 0x64  LIKELY
    uint8_t seq_data_68[4];                     // 0x68  LIKELY  from re4_tweaks
    uint8_t code_6C;                            // 0x6C  LIKELY  from re4_tweaks
    uint8_t track_6D;                           // 0x6D  LIKELY  from re4_tweaks
    uint8_t _pad_6E[0x2];
    uint32_t efx_mem_70;                        // 0x70  LIKELY  type not seen; same in re4_tweaks
    uint32_t dsp_cyc_74;                        // 0x74  LIKELY  from re4_tweaks
    uint32_t max_cyc_78;                        // 0x78  LIKELY  from re4_tweaks
    uint32_t now_cyc_7C;                        // 0x7C  LIKELY  from re4_tweaks
    uint16_t max_voice_80;                      // 0x80  LIKELY  from re4_tweaks
    uint16_t now_voice_82;                      // 0x82  LIKELY  from re4_tweaks
    uint16_t max_axv_vo_84;                     // 0x84  LIKELY  from re4_tweaks
    uint16_t now_axv_vo_86;                     // 0x86  LIKELY  from re4_tweaks
    uint16_t max_str_vo_88;                     // 0x88  LIKELY  from re4_tweaks
    uint16_t now_str_vo_8A;                     // 0x8A  LIKELY  from re4_tweaks
    uint16_t max_syn_vo_8C;                     // 0x8C  LIKELY  from re4_tweaks
    uint16_t now_syn_vo_8E;                     // 0x8E  LIKELY  from re4_tweaks
    uint16_t max_total_vo_90;                   // 0x90  LIKELY  from re4_tweaks
    uint16_t now_total_vo_92;                   // 0x92  LIKELY  from re4_tweaks
    uint8_t _pad_94[0x20];
    int32_t arq_flag_B4;                        // 0xB4  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(SND_CTRL, 0xB8);
