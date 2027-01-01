#pragma once
#include "../bio4_types.h"
#include "cUnit.h"

struct cSatBlock;
struct cSatFile;

// size: 0xC0 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cSat : cUnit
{
    Vec *vert_p_C;                              // 0xC  LIKELY  name from re4_tweaks
    Vec *norm_p_10;                             // 0x10  LIKELY  name from re4_tweaks
    Vec *edge_p_14;                             // 0x14  LIKELY  name from re4_tweaks
    uint16_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint16_t unk_1A;                            // 0x1A  MACHINE  no name in the listing
    uint16_t vertex_num_1C;                     // 0x1C  VERIFIED  used as int, no room for it
    uint16_t polygon_num_1E;                    // 0x1E  LIKELY  same in re4_tweaks
    uint16_t floor_num_20;                      // 0x20  LIKELY  same in re4_tweaks
    uint16_t slope_num_22;                      // 0x22  LIKELY  same in re4_tweaks
    uint16_t wall_num_24;                       // 0x24  LIKELY  same in re4_tweaks
    uint16_t bb_num_26;                         // 0x26  LIKELY  same in re4_tweaks
    uint16_t normal_num_28;                     // 0x28  LIKELY  same in re4_tweaks
    uint8_t m_Flag_2A;                          // 0x2A  GUESS
    uint8_t _pad_2B[0x1];
    uint16_t edge_num_2C;                       // 0x2C  LIKELY  same in re4_tweaks
    uint8_t _pad_2E[0x2];
    struct cSatBlock *block_p_30;               // 0x30  VERIFIED
    uint8_t _pad_34[0x24];
    struct cSatFile *pSat_58;                   // 0x58  VERIFIED
    uint32_t pList_5C;                          // 0x5C  GUESS
    Mtx mat_60;                                 // 0x60  VERIFIED
    Mtx imat_90;                                // 0x90  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSat, 0xC0);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor, edge_p, norm_p, poly_p, vert_p
