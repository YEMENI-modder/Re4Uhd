#pragma once
#include "../bio4_types.h"

struct OSModuleHeader;

// size: 0x98 (at least, the real end is not known)
#pragma pack(push, 1)
struct MODULE_DAT
{
    uint8_t _pad_0[0x80];
    uint16_t id_80;                             // 0x80  GUESS  used as uint32_t, no room for it
    uint8_t ctrl_flag_82;                       // 0x82  VERIFIED
    uint8_t _pad_83[0x1];
    void *pData_84;                             // 0x84  VERIFIED
    struct OSModuleHeader *pDll_88;             // 0x88  VERIFIED
    uint32_t DataSize_8C;                       // 0x8C  LIKELY
    uint32_t DllSize_90;                        // 0x90  LIKELY
    uint32_t EmInitFunc_94;                     // 0x94  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(MODULE_DAT, 0x98);
