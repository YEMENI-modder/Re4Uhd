#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEmHit;
struct cObjScr;
struct cSat;

// size: 0x3B4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjRobo : cObj
{
    uint8_t r_no_0_32C;                         // 0x32C  GUESS
    int8_t r_no_1_32D;                          // 0x32D  VERIFIED
    uint8_t _pad_32E[0xA];
    struct cSat *pSat_338;                      // 0x338  VERIFIED
    uint32_t unk_33C;                           // 0x33C  MACHINE  no name in the listing
    struct cSat *pEat_340;                      // 0x340  VERIFIED
    uint32_t unk_344;                           // 0x344  MACHINE  no name in the listing
    struct cEmHit **pEmHitTbl_348;              // 0x348  LIKELY
    uint8_t _pad_34C[0x34];
    struct cSat *pEatBody_380;                  // 0x380  VERIFIED
    struct cObjScr *pObjScr_384;                // 0x384  LIKELY
    uint8_t _pad_388[0x4];
    float FallSpdY_38C;                         // 0x38C  VERIFIED
    float FallTimer_390;                        // 0x390  VERIFIED
    float BridgeTimer_394[6];                   // 0x394  VERIFIED
    float BridgeFallPos_3AC;                    // 0x3AC  VERIFIED
    float SndTimer_3B0;                         // 0x3B0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjRobo, 0x3B4);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
