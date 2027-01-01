#pragma once
#include "../bio4_types.h"

struct ID_UNIT;

// size: 0x58 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct IDSystem
{
    int32_t m_maxId_0;                          // 0x0  VERIFIED
    uint32_t m_nId_4;                           // 0x4  GUESS
    uint32_t m_levelMax_8;                      // 0x8  VERIFIED
    void *m_set_flag_C;                         // 0xC  LIKELY
    uint8_t _pad_10[0x1C];
    void *m_disp_off_2C;                        // 0x2C  LIKELY
    uint8_t _pad_30[0x1C];
    struct ID_UNIT *m_pRoot_4C;                 // 0x4C  LIKELY  from re4_tweaks
    struct ID_UNIT *m_IdUnit_50;                // 0x50  VERIFIED
    void *ptr_54;                               // 0x54  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(IDSystem, 0x58);
