#pragma once
#include "../bio4_types.h"

// size: 0x80 (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_SEQ
{
    uint32_t xact_cue_no_0;                     // 0x0  VERIFIED
    uint32_t blk_no_4;                          // 0x4  GUESS  type not seen
    uint32_t field_8;                           // 0x8  LIKELY
    uint32_t field_C;                           // 0xC  GUESS  type not seen
    uint8_t _pad_10[0x4];
    int16_t field_14;                           // 0x14  VERIFIED
    uint8_t _pad_16[0x32];
    uint32_t work_id_48;                        // 0x48  LIKELY
    uint16_t be_flag_4C;                        // 0x4C  GUESS  type not seen
    uint16_t work_id_4E;                        // 0x4E  GUESS  type not seen
    uint32_t snd_id_50;                         // 0x50  GUESS  type not seen
    uint8_t seq_type_54;                        // 0x54  LIKELY  from re4_tweaks
    uint8_t _pad_55[0xB];
    uint16_t unk_60;                            // 0x60  MACHINE  no name in the listing
    uint8_t _pad_62[0x2];
    int32_t vol_decibels_64;                    // 0x64  LIKELY  from re4_tweaks
    uint8_t _pad_68[0x14];
    uint32_t unk_7C;                            // 0x7C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(SND_SEQ, 0x80);

// Members without a known offset (virtual functions or plain names):
//   ax_vol, lop_seq_ptr, nml_fade_end, nml_fade_spd, now_seq_ptr, now_vol, out_vol, pcm_adrs, req_fade_end, req_fade_time, req_flag, req_vol, seq_type, tempo, time, top_seq_ptr, tpm, tpr_num, update, wt_adrs
