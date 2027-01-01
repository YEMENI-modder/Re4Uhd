#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct CLOTH_INFO;
struct cEm;

// size: 0x360 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjChain : cObj
{
    uint32_t Be_flg_32C;                        // 0x32C  GUESS
    float Timer_330;                            // 0x330  VERIFIED
    uint8_t _pad_334[0x4];
    struct cEm *pEm_oya_338;                    // 0x338  VERIFIED
    uint32_t Parts1_33C;                        // 0x33C  VERIFIED
    uint32_t Parts2_340;                        // 0x340  VERIFIED
    Vec Offset1_344;                            // 0x344  VERIFIED
    Vec Offset2_350;                            // 0x350  VERIFIED
    struct CLOTH_INFO *pCloth_35C;              // 0x35C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjChain, 0x360);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
