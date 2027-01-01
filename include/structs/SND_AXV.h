#pragma once
#include "../bio4_types.h"

// size: 0x60 (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_AXV
{
    uint32_t xact_cue_no_0;                     // 0x0  VERIFIED
    uint32_t blk_no_4;                          // 0x4  GUESS  type not seen
    uint32_t req_no_8;                          // 0x8  GUESS  type not seen
    uint32_t field_C;                           // 0xC  GUESS
    uint8_t _pad_10[0x4];
    int16_t xact_snd_id_mb_14;                  // 0x14  LIKELY
    uint8_t _pad_16[0x2];
    uint32_t field_18;                          // 0x18  GUESS  type not seen
    uint32_t field_1C;                          // 0x1C  LIKELY
    uint32_t field_para_related_20;             // 0x20  GUESS  type not seen
    uint16_t unk_24;                            // 0x24  MACHINE  no name in the listing
    uint8_t _pad_26[0x6];
    uint8_t unk_2C;                             // 0x2C  MACHINE  no name in the listing
    uint8_t _pad_2D[0x2B];
    uint16_t unk_58;                            // 0x58  MACHINE  no name in the listing
    uint16_t unk_5A;                            // 0x5A  MACHINE  no name in the listing
    uint16_t unk_5C;                            // 0x5C  MACHINE  no name in the listing
    uint8_t _pad_5E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(SND_AXV, 0x60);

// Members without a known offset (virtual functions or plain names):
//   adsr_atk, adsr_ctr, adsr_end, adsr_rel, adsr_spd, adsr_vol, ax_aux_a, ax_aux_b, ax_vol, be_flag, dop_pitch, lpf_flag, lpf_freq, now_vol, org_pitch, out_aux_a, out_aux_b, out_pan, out_pitch, out_span, out_vol, pcm_adrs, play_type, req_bit, sample_rate, se_type, snd_id, srd_span, srd_type, srd_vol, ste_vol, sv_srd_vol, sv_ste_vol, timer, update, use_type, vd_srd_vol, vd_ste_vol, voice_adrs_mb, vprio, wt_adrs
