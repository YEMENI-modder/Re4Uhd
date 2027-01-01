#pragma once
#include "../bio4_types.h"
#include "cCtrl.h"

struct cObj;
struct cSat;

// size: 0x38 (at least, the real end is not known)
#pragma pack(push, 1)
struct cCtrl14 : cCtrl
{
    uint8_t _pad_10[0x3];
    struct cObj *pDragon_13;                    // 0x13  VERIFIED
    uint32_t unk_17;                            // 0x17  MACHINE  no name in the listing
    uint8_t _pad_1B[0x4];
    uint32_t unk_1F;                            // 0x1F  MACHINE  no name in the listing
    uint32_t unk_23;                            // 0x23  MACHINE  no name in the listing
    uint8_t Type_27;                            // 0x27  VERIFIED  used as uint32_t, no room for it
    uint8_t EffKindId_28;                       // 0x28  VERIFIED
    uint8_t Chain_se_ck_29;                     // 0x29  VERIFIED
    uint8_t _pad_2A[0x1];
    float Fire_timer_2B;                        // 0x2B  VERIFIED
    float Fire_wait_2F;                         // 0x2F  VERIFIED
    struct cSat *pEat_33;                       // 0x33  VERIFIED
    uint8_t _pad_37[0x1];
};
#pragma pack(pop)
BIO4_SIZE(cCtrl14, 0x38);

// Members without a known offset (virtual functions or plain names):
//   __vftable, ckHitFire, ckHitFireBlocked, getBaseMtx, getDir, getDir2, getPos, resetDir, setFire
