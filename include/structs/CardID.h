#pragma once
#include "../bio4_types.h"
#include "IDSystem.h"

// size: 0x84 (from the allocation or memset size)
#pragma pack(push, 1)
struct CardID
{
    uint8_t _pad_0[0x4];
    uint32_t m_eff_4;                           // 0x4  VERIFIED
    uint32_t m_uwf_8[6];                        // 0x8  GUESS
    uint32_t m_act_flag_20;                     // 0x20  VERIFIED
    struct IDSystem m_IdSave_24;                // 0x24  VERIFIED
    int32_t m_mode_7C;                          // 0x7C  VERIFIED
    int8_t rno0_80;                             // 0x80  GUESS
    int8_t rno1_81;                             // 0x81  GUESS
    uint8_t _pad_82[0x2];
};
#pragma pack(pop)
BIO4_SIZE(CardID, 0x84);
