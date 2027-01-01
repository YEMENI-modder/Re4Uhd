#pragma once
#include "../bio4_types.h"
#include "BGM_STAT.h"
#include "CALL_EXCLUDE.h"

struct SE_AT_HEADER;
struct SND_INFO;

// size: 0x958 (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_WORK
{
    uint32_t work_init_clear_start_0;           // 0x0  GUESS  type not seen
    uint32_t se_mute_4;                         // 0x4  GUESS  type not seen
    uint32_t bgm_mute_8;                        // 0x8  GUESS  type not seen
    uint32_t iss_blk_state_C;                   // 0xC  GUESS
    struct BGM_STAT bgm_state_10[2];            // 0x10  VERIFIED
    struct BGM_STAT str_state_30[4];            // 0x30  VERIFIED
    uint32_t mram_base_addr_bgm_70;             // 0x70  GUESS
    uint32_t aram_base_addr_bgm_74;             // 0x74  GUESS
    uint8_t snd_bgm_id_78[2];                   // 0x78  GUESS  used as uint32_t, no room for it
    uint16_t doorse_id_7A;                      // 0x7A  VERIFIED  used as int, no room for it
    uint32_t work_clear_start_7C;               // 0x7C  GUESS  type not seen
    uint8_t isInitialize_80;                    // 0x80  GUESS
    uint8_t _pad_81[0x3];
    struct SE_AT_HEADER *pSeAtHeader_84;        // 0x84  LIKELY
    uint32_t pSeAtData_88;                      // 0x88  GUESS  type not seen
    struct SND_INFO *pSndInfo_8C;               // 0x8C  VERIFIED
    uint32_t vol_recalc_90[480];                // 0x90  GUESS  type not seen
    struct CALL_EXCLUDE call_exclude_810[32];   // 0x810  GUESS  element size not confirmed, so the count may be wrong
    uint32_t mram_base_addr_910;                // 0x910  VERIFIED
    uint32_t aram_base_addr_914;                // 0x914  VERIFIED
    uint32_t snd_em_id_918[2];                  // 0x918  LIKELY
    uint32_t *room_bgm_tbl_920;                 // 0x920  VERIFIED
    uint32_t unk_924;                           // 0x924  MACHINE  no name in the listing
    uint32_t unk_928;                           // 0x928  MACHINE  no name in the listing
    uint32_t unk_92C;                           // 0x92C  MACHINE  no name in the listing
    uint32_t unk_930;                           // 0x930  MACHINE  no name in the listing
    uint32_t unk_934;                           // 0x934  MACHINE  no name in the listing
    uint32_t *room_str_tbl_938;                 // 0x938  VERIFIED
    uint32_t unk_93C;                           // 0x93C  MACHINE  no name in the listing
    uint32_t unk_940;                           // 0x940  MACHINE  no name in the listing
    uint32_t unk_944;                           // 0x944  MACHINE  no name in the listing
    uint32_t unk_948;                           // 0x948  MACHINE  no name in the listing
    uint32_t unk_94C;                           // 0x94C  MACHINE  no name in the listing
    uint16_t play_str_no_950;                   // 0x950  GUESS  used as int, no room for it
    uint16_t flrat_last_hit_952;                // 0x952  GUESS
    uint16_t unk_954;                           // 0x954  MACHINE  no name in the listing
    uint8_t _pad_956[0x2];
};
#pragma pack(pop)
BIO4_SIZE(SND_WORK, 0x958);
