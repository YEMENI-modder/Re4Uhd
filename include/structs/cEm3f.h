#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CLOTH_INFO.h"

// size: 0x8CC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm3f : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    uint8_t _pad_40C[0xC];
    Vec Go_pos_418;                             // 0x418  VERIFIED
    float Go_dir_424;                           // 0x424  VERIFIED
    float Go_rot_428;                           // 0x428  VERIFIED
    uint8_t _pad_42C[0xC];
    float NeckDirX_438;                         // 0x438  VERIFIED
    float NeckDirY_43C;                         // 0x43C  VERIFIED
    float WaistDirY_440;                        // 0x440  VERIFIED
    uint8_t _pad_444[0xC];
    uint32_t StrSeId_450;                       // 0x450  VERIFIED
    uint8_t _pad_454[0x8];
    void *pTentacleR_45C;                       // 0x45C  VERIFIED
    uint32_t unk_460;                           // 0x460  MACHINE  no name in the listing
    Vec TurnTarget_464;                         // 0x464  VERIFIED
    float TurnSpeed_470;                        // 0x470  VERIFIED
    float TurnTimer_474;                        // 0x474  VERIFIED
    float MoveTimer_478;                        // 0x478  VERIFIED
    uint8_t _pad_47C[0x4];
    float WaitTimer_480;                        // 0x480  VERIFIED
    float BulletHitTimer_484;                   // 0x484  VERIFIED
    float DiveCkTimer_488;                      // 0x488  VERIFIED
    float CounterDmg_48C;                       // 0x48C  VERIFIED
    float DurabDmg_490;                         // 0x490  VERIFIED
    float VitalRate_494;                        // 0x494  VERIFIED
    float AcceleRate_498;                       // 0x498  VERIFIED
    uint32_t HoseiCnt_49C;                      // 0x49C  GUESS
    int16_t NowActNo_4A0;                       // 0x4A0  VERIFIED  used as uint32_t, no room for it
    int16_t OldActNo_4A2[2];                    // 0x4A2  LIKELY
    uint16_t RangeNo_4A6;                       // 0x4A6  GUESS
    uint8_t _pad_4A8[0x2];
    uint8_t BulletDmgCtr_4AA;                   // 0x4AA  GUESS
    uint8_t _pad_4AB[0x1];
    uint16_t BulletSetCtr_4AC;                  // 0x4AC  GUESS
    uint8_t ActBtnType_4AE;                     // 0x4AE  GUESS
    uint8_t ApproachType_4AF;                   // 0x4AF  GUESS
    uint8_t Eff_4B0;                            // 0x4B0  VERIFIED  used as unsigned int, no room for it
    uint8_t EffKindId_4B1;                      // 0x4B1  VERIFIED
    uint8_t EyeInMouthEfctCtr_4B2;              // 0x4B2  GUESS
    uint8_t _pad_4B3[0x1];
    uint8_t ActBtnFlg_4B4;                      // 0x4B4  GUESS
    uint8_t SprainFlg_4B5;                      // 0x4B5  GUESS
    uint8_t TentacleAtkHitFlg_4B6;              // 0x4B6  GUESS
    uint8_t StabWarpAtkIngFlg_4B7;              // 0x4B7  GUESS
    float FreeTimer_4B8;                        // 0x4B8  VERIFIED
    int32_t FreeCtr_4BC;                        // 0x4BC  VERIFIED
    uint8_t _pad_4C0[0x5A];
    uint16_t CounterEfctCtr_51A;                // 0x51A  GUESS
    uint8_t PressAtkCtr_51C;                    // 0x51C  GUESS
    uint8_t BulletHitFlg_51D;                   // 0x51D  GUESS
    uint8_t DieEndFlg_51E;                      // 0x51E  GUESS
    uint8_t BulletEvFlg_51F;                    // 0x51F  GUESS
    struct YARARE_INFO YarareTbl_520[10];       // 0x520  VERIFIED
    struct CLOTH_INFO Cloth1_728;               // 0x728  VERIFIED
    struct CLOTH_INFO Cloth2_788;               // 0x788  VERIFIED
    uint8_t _pad_7E8[0xE0];
    uint16_t field_8C8;                         // 0x8C8  GUESS
    uint8_t _pad_8CA[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEm3f, 0x8CC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
