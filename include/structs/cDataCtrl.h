#pragma once
#include "../bio4_types.h"

struct cDataUnit;

// size: 0xA08 (at least, the real end is not known)
#pragma pack(push, 1)
struct cDataCtrl
{
    struct cDataUnit *m_DataUnit_0;             // 0x0  VERIFIED
    uint8_t _pad_4[0x8];
    uint8_t unk_C;                              // 0xC  MACHINE  no name in the listing
    uint8_t _pad_D[0x9F3];
    uint32_t m_aram_free_A00;                   // 0xA00  GUESS
    uint8_t m_aram_sort_flag_A04;               // 0xA04  VERIFIED
    uint8_t m_data_ctrl_flag_A05;               // 0xA05  VERIFIED
    uint8_t m_nblock_read_stop_A06;             // 0xA06  GUESS
    uint8_t m_aram_sort_flag_backup_A07;        // 0xA07  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cDataCtrl, 0xA08);

// Members without a known offset (virtual functions or plain names):
//   setData
