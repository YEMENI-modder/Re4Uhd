#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "MOTION_INFO.h"
#include "cMotBase.h"
#include "YARARE_INFO.h"

struct EMINFO_WK;
struct cLight;
struct cModelInfo;

// size: 0x85C (from where derived classes start)
#pragma pack(push, 1)
struct cSubChar : cEm
{
    struct cSubChar *pEm_408;                   // 0x408  VERIFIED
    float m_NeckTimer_40C;                      // 0x40C  VERIFIED
    Vec m_NeckVec_410;                          // 0x410  VERIFIED
    uint32_t m_NeckTgt_41C;                     // 0x41C  GUESS
    uint32_t unk_420;                           // 0x420  MACHINE  no name in the listing
    uint32_t unk_424;                           // 0x424  MACHINE  no name in the listing
    uint16_t flg_428;                           // 0x428  VERIFIED  enum cFlag_cSubChar::FLAG_
    uint16_t status_42A;                        // 0x42A  VERIFIED  enum cFlag_cSubChar::STATUS_
    uint8_t m_BackRno_42C;                      // 0x42C  GUESS
    uint8_t m_BackRno2_42D;                     // 0x42D  GUESS
    uint8_t _pad_42E[0x2];
    float m_BackTime_430;                       // 0x430  VERIFIED
    float m_Frame_434;                          // 0x434  VERIFIED
    uint8_t _pad_438[0x1];
    uint8_t m_Hokan_439;                        // 0x439  GUESS
    uint8_t _pad_43A[0x2];
    float m_Timer_43C;                          // 0x43C  VERIFIED
    uint8_t _pad_440[0x4];
    float m_Blend_mb_444;                       // 0x444  VERIFIED
    float dir_448;                              // 0x448  VERIFIED
    float dist_44C;                             // 0x44C  VERIFIED
    Vec distPos_450;                            // 0x450  VERIFIED
    uint32_t fyBak_45C;                         // 0x45C  GUESS  type not seen
    Vec target_460;                             // 0x460  VERIFIED
    uint32_t plStat_46C;                        // 0x46C  VERIFIED
    uint32_t satAttr_470;                       // 0x470  VERIFIED
    Vec satCross_474;                           // 0x474  VERIFIED
    Vec satNorm_480;                            // 0x480  VERIFIED
    struct MOTION_INFO subMot_48C;              // 0x48C  VERIFIED
    struct cModelInfo *m_pModRHand_55C;         // 0x55C  VERIFIED
    struct cModelInfo *m_pModLHand_560;         // 0x560  VERIFIED
    float fWork0_564;                           // 0x564  VERIFIED
    float fWork1_568;                           // 0x568  VERIFIED
    float fWork2_56C;                           // 0x56C  VERIFIED
    float fWork3_570;                           // 0x570  VERIFIED
    int32_t m_Work0_574;                        // 0x574  VERIFIED
    uint32_t m_Work1_578;                       // 0x578  GUESS
    uint32_t m_Work2_57C;                       // 0x57C  GUESS
    uint32_t m_Work3_580;                       // 0x580  GUESS
    uint8_t _pad_584[0x4];
    Vec m_VecWork0_588;                         // 0x588  VERIFIED
    float m_FallWaitTimer_594;                  // 0x594  VERIFIED
    struct EMINFO_WK *pAnotherRoute_598;        // 0x598  VERIFIED
    Vec m_PlActPos_59C;                         // 0x59C  VERIFIED
    float m_PlActAngY_5A8;                      // 0x5A8  VERIFIED
    uint32_t auxMoveFn_5AC;                     // 0x5AC  GUESS
    uint32_t auxDamageFn_5B0;                   // 0x5B0  GUESS
    Vec m_TargetPos_5B4;                        // 0x5B4  VERIFIED
    float m_TargetDir_5C0;                      // 0x5C0  VERIFIED
    float m_PlActTime_5C4;                      // 0x5C4  VERIFIED
    uint8_t _pad_5C8[0x1];
    uint8_t m_PlActType_5C9;                    // 0x5C9  GUESS
    uint8_t _pad_5CA[0x2];
    uint16_t m_MotTbl2_5CC[4];                  // 0x5CC  LIKELY
    struct cMotBase m_MotBase_5D4;              // 0x5D4  VERIFIED
    uint32_t m_StopSe_60C;                      // 0x60C  VERIFIED
    float Route_h_610;                          // 0x610  VERIFIED
    struct YARARE_INFO yarareInfo_614[6];       // 0x614  VERIFIED
    uint8_t _pad_74C[0x10];
    struct YARARE_INFO m_Yarare_75C[3];         // 0x75C  LIKELY
    uint8_t _pad_7F8[0x24];
    struct cLight *m_pLiF_81C;                  // 0x81C  VERIFIED
    int32_t m_IgnorePantsCtr_820;               // 0x820  VERIFIED
    Vec pos_bak_824;                            // 0x824  VERIFIED
    struct cModelInfo *m_pFace_830;             // 0x830  VERIFIED
    uint32_t m_pFunc_834;                       // 0x834  GUESS
    Vec posBustR_838;                           // 0x838  VERIFIED
    Vec posBustL_844;                           // 0x844  VERIFIED
    Vec posScarf_850;                           // 0x850  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSubChar, 0x85C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, beginEvent, endEvent, initCloth, modelSet, move, moveCloth, setEmFunc, setFace, setHand, setNoSuspend
