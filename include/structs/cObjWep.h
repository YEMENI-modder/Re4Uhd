#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;
struct cModel;

// size: 0x370 (from where derived classes start)
#pragma pack(push, 1)
struct cObjWep : cObj
{
    uint32_t motionDataBackup_32C;              // 0x32C  GUESS
    uint32_t motionData_330;                    // 0x330  GUESS
    float bureX_334;                            // 0x334  VERIFIED
    float bureY_338;                            // 0x338  VERIFIED
    float bureSpeedX_33C;                       // 0x33C  VERIFIED
    float bureSpeedY_340;                       // 0x340  VERIFIED
    uint32_t shotFrame_344[2];                  // 0x344  GUESS  type not seen
    struct cModel *m_pParent_34C;               // 0x34C  VERIFIED
    uint16_t itemId_350;                        // 0x350  VERIFIED  enum ITEM_ID
    uint8_t r_no_0_352;                         // 0x352  LIKELY  same in re4_tweaks
    uint8_t r_no_1_353;                         // 0x353  LIKELY  same in re4_tweaks
    uint8_t flag_354;                           // 0x354  VERIFIED  enum cFlag_cObjWep::FLAG_
    uint8_t etcflag_355;                        // 0x355  VERIFIED
    uint16_t m_EtcTimer_356;                    // 0x356  GUESS  type not seen
    uint32_t m_StopSeId_358;                    // 0x358  VERIFIED
    Vec m_ShotPos_35C;                          // 0x35C  VERIFIED
    struct cEm *m_SightEm_368;                  // 0x368  LIKELY
    uint32_t SndIdStr_36C;                      // 0x36C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjWep, 0x370);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cObjWep__interrupt, endReload, init, keyKamae, matUpdate, move, moveAll, reloadable, setHand, setMotion, setNoSuspend
