#pragma once
#include "../bio4_types.h"
#include "cEmItemReserve.h"

struct SCE_AT_HEADER;

// size: 0x120 (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_AT_SYS
{
    struct SCE_AT_HEADER *m_pH_0;               // 0x0  VERIFIED
    uint32_t m_pD_4;                            // 0x4  GUESS
    struct SCE_AT_HEADER *m_pH_i_8;             // 0x8  LIKELY
    uint32_t m_pD_i_C;                          // 0xC  GUESS
    void *m_hit_flg_10;                         // 0x10  LIKELY
    uint8_t _pad_14[0x1C];
    void *m_exec_flg_30;                        // 0x30  LIKELY
    uint8_t _pad_34[0x1C];
    uint32_t m_ot_50[16];                       // 0x50  LIKELY
    uint32_t m_system_flag_90;                  // 0x90  GUESS
    uint32_t m_stop_flag_backup_94;             // 0x94  GUESS
    uint8_t m_hide_active_98;                   // 0x98  GUESS
    uint8_t _pad_99[0x3];
    struct cEmItemReserve m_reserve_item_9C[8]; // 0x9C  LIKELY
    void *m_pCcam_11C;                          // 0x11C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_SYS, 0x120);

// Members without a known offset (virtual functions or plain names):
//   pFirstEvent
