#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cModel;
struct cObj;

// size: 0x108 (from the allocation or memset size)
#pragma pack(push, 1)
struct R51E_WORK_mb
{
    struct cEmWrap EmWrap_0[18];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    uint8_t CountDown_D8;                       // 0xD8  GUESS
    uint8_t _pad_D9[0x3];
    uint32_t unk_DC;                            // 0xDC  MACHINE  no name in the listing
    struct cModel *SmdObjPtr_E0;                // 0xE0  VERIFIED
    struct cObj *SmdObjPtr_E4;                  // 0xE4  VERIFIED
    struct cModel *SmdObjPtr_E8;                // 0xE8  VERIFIED
    struct cModel *SmdObjPtr_EC;                // 0xEC  VERIFIED
    uint8_t _pad_F0[0x14];
    uint32_t SndHandleId_104;                   // 0x104  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R51E_WORK_mb, 0x108);
