#pragma once
#include "../bio4_types.h"
#include "cUnit.h"

struct cParts;

// size: 0xF4 (from where derived classes start)
#pragma pack(push, 1)
struct cCoord : cUnit
{
    Mtx mat_C;                                  // 0xC  VERIFIED
    Mtx l_mat_3C;                               // 0x3C  VERIFIED
    struct cParts *pParent_6C;                  // 0x6C  VERIFIED
    Vec world_70;                               // 0x70  VERIFIED
    Vec world_old_7C;                           // 0x7C  VERIFIED
    Vec world_old2_88;                          // 0x88  LIKELY
    Vec pos_94;                                 // 0x94  VERIFIED
    Vec ang_A0;                                 // 0xA0  VERIFIED
    Vec scale_AC;                               // 0xAC  VERIFIED
    Vec r_scale_B8;                             // 0xB8  VERIFIED
    Mtx mtx_C4;                                 // 0xC4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cCoord, 0xF4);

// Members without a known offset (virtual functions or plain names):
//   __vftable, beginEvent, endEvent, matUpdate, setNoSuspend
