#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x4C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cAtariInfo
{
    Vec m_offset_0;                             // 0x0  VERIFIED
    float m_radius_C;                           // 0xC  VERIFIED
    float m_radius2_10;                         // 0x10  VERIFIED
    float m_height_14;                          // 0x14  VERIFIED
    int16_t m_parts_no_18;                      // 0x18  VERIFIED
    uint16_t m_flag_1A;                         // 0x1A  VERIFIED  enum SAT_TYPE
    float m_radius_n_1C;                        // 0x1C  VERIFIED
    float m_radius2_n_20;                       // 0x20  VERIFIED
    uint16_t m_hokan_24;                        // 0x24  VERIFIED
    uint16_t m_stat_26;                         // 0x26  VERIFIED
    struct cModel *m_pMod_28;                   // 0x28  VERIFIED
    float m_radius3_2C;                         // 0x2C  VERIFIED
    Vec m_Pos_30;                               // 0x30  LIKELY
    Vec m_oldPos_3C;                            // 0x3C  LIKELY
    struct cAtariInfo *m_pList_48;              // 0x48  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cAtariInfo, 0x4C);
