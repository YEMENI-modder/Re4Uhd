#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;
struct cEmHit;
struct cParts;

// size: 0x3CC (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj41 : cObj
{
    uint8_t _pad_32C[0x4];
    struct cEm *pOya_330;                       // 0x330  VERIFIED
    uint32_t PartsNo_334;                       // 0x334  GUESS  type not seen
    uint32_t SetActNo_338;                      // 0x338  VERIFIED
    float MoveTimer_33C;                        // 0x33C  VERIFIED
    float AtkOnTime_340;                        // 0x340  VERIFIED
    float AtkOffTime_344;                       // 0x344  LIKELY
    uint32_t AtkInfoNo_348;                     // 0x348  GUESS
    struct cParts *TopPosOld_34C;               // 0x34C  VERIFIED
    uint8_t _pad_350[0x8];
    uint32_t pSEMot_358[8];                     // 0x358  GUESS  type not seen
    float SEFrame_378[8];                       // 0x378  LIKELY
    uint8_t SEId_398[8];                        // 0x398  LIKELY
    uint8_t SEFlg_3A0[8];                       // 0x3A0  LIKELY
    char SEAttr_3A8[8];                         // 0x3A8  LIKELY
    uint32_t SECtr_3B0;                         // 0x3B0  GUESS  type not seen
    struct cEmHit *pHit_3B4;                    // 0x3B4  LIKELY
    uint8_t _pad_3B8[0x10];
    uint8_t MotMomentFlg_3C8;                   // 0x3C8  GUESS
    uint8_t EfctSetFlg_3C9;                     // 0x3C9  GUESS
    uint8_t _pad_3CA[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cObj41, 0x3CC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
