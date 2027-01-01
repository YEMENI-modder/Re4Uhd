#pragma once
#include "../bio4_types.h"

struct cSmdWork;

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSmd
{
    uint8_t Version_0;                          // 0x0  GUESS
    uint8_t Flag_1;                             // 0x1  GUESS
    uint16_t nModel_2;                          // 0x2  VERIFIED  used as int, no room for it
    uint32_t BinTblOfs_4;                       // 0x4  GUESS
    uint32_t TplTblOfs_8;                       // 0x8  GUESS
    uint32_t MotTblOfs_C;                       // 0xC  GUESS
    struct cSmdWork *work_10;                   // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSmd, 0x14);
