#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct MOTION_INFO;
struct cModel;
struct cSat;

// size: 0x394 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjGondola : cObj
{
    uint8_t _pad_32C[0x4];
    float Timer_330;                            // 0x330  VERIFIED
    uint8_t Ride_pl_334;                        // 0x334  GUESS
    uint8_t _pad_335[0x3];
    uint32_t unk_338;                           // 0x338  MACHINE  no name in the listing
    float Act_wait_33C;                         // 0x33C  VERIFIED
    Vec Spd_340;                                // 0x340  VERIFIED
    struct cModel **pEm_34C;                    // 0x34C  VERIFIED
    uint32_t unk_350;                           // 0x350  MACHINE  no name in the listing
    uint32_t unk_354;                           // 0x354  MACHINE  no name in the listing
    uint32_t unk_358;                           // 0x358  MACHINE  no name in the listing
    uint32_t unk_35C;                           // 0x35C  MACHINE  no name in the listing
    struct cSat *pSat_360;                      // 0x360  LIKELY
    uint8_t _pad_364[0x10];
    struct cSat *pEat_374;                      // 0x374  LIKELY
    uint8_t _pad_378[0x10];
    struct MOTION_INFO *pMot_info_388;          // 0x388  VERIFIED
    uint16_t *Sub_mot1_38C;                     // 0x38C  VERIFIED
    uint16_t *Sub_mot2_390;                     // 0x390  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjGondola, 0x394);

// Members without a known offset (virtual functions or plain names):
//   Ride_sub, __vftable, matUpdate, setNoSuspend
