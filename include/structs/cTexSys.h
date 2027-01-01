#pragma once
#include "../bio4_types.h"
#include "TEX_WK.h"

// size: 0x5414 (from the allocation or memset size)
#pragma pack(push, 1)
struct cTexSys
{
    struct TEX_WK texInfo_0[256];               // 0x0  LIKELY
    void *buf_ptr_5400;                         // 0x5400  VERIFIED
    char *texObjFlags_5404;                     // 0x5404  VERIFIED
    uint32_t clear_curIdx_5408;                 // 0x5408  GUESS
    uint32_t tex_maxCount_540C;                 // 0x540C  VERIFIED
    char *sys_name_5410;                        // 0x5410  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cTexSys, 0x5414);
