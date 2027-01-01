#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "MOTION_INFO.h"
#include "YARARE_INFO.h"

struct PlEffRoom;
struct cEm;
struct cMotBase;
struct cObjSpear;
struct cPl0f;
struct cPlBody;
struct cPlNeck;
struct cPlPush;
struct cPlWaist;
struct cPlWep;

// size: 0x814 (from where derived classes start)
#pragma pack(push, 1)
struct cPlayer : cEm
{
    float m_Work0_408;                          // 0x408  VERIFIED
    float m_Work1_40C;                          // 0x40C  VERIFIED
    float m_Work2_mb_410;                       // 0x410  VERIFIED
    float m_Work3_mb_414;                       // 0x414  VERIFIED
    float m_Work4_418;                          // 0x418  VERIFIED
    float m_Work5_mb_41C;                       // 0x41C  VERIFIED
    float m_Work6_mb_420;                       // 0x420  VERIFIED
    float m_Work7_mb_424;                       // 0x424  VERIFIED
    int32_t m_Work0_428;                        // 0x428  VERIFIED
    uint32_t m_Work1_42C;                       // 0x42C  VERIFIED
    uint32_t m_Work2_430;                       // 0x430  VERIFIED
    int32_t m_Work3_434;                        // 0x434  VERIFIED
    int32_t m_Work4_mb_438;                     // 0x438  VERIFIED
    float m_Work5_43C;                          // 0x43C  VERIFIED
    uint32_t m_Work6_440;                       // 0x440  GUESS
    int32_t m_Work7_444;                        // 0x444  VERIFIED
    float m_Fwork0_448;                         // 0x448  VERIFIED
    Vec m_VecWork0_44C;                         // 0x44C  VERIFIED
    Vec m_VecWork1_458;                         // 0x458  LIKELY
    uint32_t m_Flag_464;                        // 0x464  VERIFIED
    uint32_t stat_468;                          // 0x468  LIKELY  same in re4_tweaks
    uint32_t *m_MotTbl_46C;                     // 0x46C  VERIFIED
    uint32_t m_MotTbl2_470;                     // 0x470  VERIFIED
    struct MOTION_INFO m_SubMot_474;            // 0x474  VERIFIED
    float m_Frame_544;                          // 0x544  VERIFIED
    uint8_t plunk_field_548;                    // 0x548  LIKELY  from re4_tweaks
    uint8_t m_Hokan_549;                        // 0x549  VERIFIED
    uint8_t m_BbtnCnt_54A;                      // 0x54A  VERIFIED
    uint8_t _pad_54B[0x1];
    float m_CmdTimer_54C;                       // 0x54C  VERIFIED
    float m_Blend_550;                          // 0x550  VERIFIED
    int32_t m_SeId_554;                         // 0x554  VERIFIED
    struct cEm *m_pEm_558;                      // 0x558  VERIFIED
    struct cPl0f *m_pBoat_55C;                  // 0x55C  VERIFIED
    struct cObjSpear *m_pSpear_560;             // 0x560  VERIFIED
    float m_BoatPlDir_564;                      // 0x564  VERIFIED
    uint32_t m_GachaCtr_568;                    // 0x568  VERIFIED
    uint8_t m_SplashCtr_56C;                    // 0x56C  LIKELY  from re4_tweaks
    uint8_t m_OCMode_56D;                       // 0x56D  LIKELY  from re4_tweaks
    uint8_t m_EyeMode_56E;                      // 0x56E  VERIFIED
    uint8_t m_BinoRno_56F;                      // 0x56F  LIKELY  same in re4_tweaks
    uint8_t m_ConDmFlag_570;                    // 0x570  LIKELY  same in re4_tweaks
    uint8_t m_ConDm_Dummy_571;                  // 0x571  LIKELY  from re4_tweaks
    uint16_t m_ConDmTimer_572;                  // 0x572  LIKELY  same in re4_tweaks
    Vec m_PosOldWater_574;                      // 0x574  VERIFIED
    struct YARARE_INFO m_Yarare_580[10];        // 0x580  VERIFIED
    uint32_t m_pSatMask_788;                    // 0x788  VERIFIED
    uint32_t pFuncAux_78C;                      // 0x78C  GUESS
    struct PlEffRoom *m_pEffRoom_790;           // 0x790  VERIFIED
    struct cEm *m_pBoss_794;                    // 0x794  VERIFIED
    uint32_t m_pBossRmf_798;                    // 0x798  VERIFIED
    Vec m_FallVec_79C;                          // 0x79C  LIKELY
    Vec m_JumpVec_7A8;                          // 0x7A8  LIKELY
    float m_JumpAdjY_7B4;                       // 0x7B4  LIKELY
    Vec m_ActCross_7B8;                         // 0x7B8  VERIFIED
    Vec m_ActNorm_7C4;                          // 0x7C4  VERIFIED
    uint32_t m_ActAttr_7D0;                     // 0x7D0  LIKELY
    void *Alert_7D4;                            // 0x7D4  LIKELY  from re4_tweaks
    struct cPlWep *Wep_7D8;                     // 0x7D8  VERIFIED
    struct cPlNeck *Neck_7DC;                   // 0x7DC  VERIFIED
    struct cPlWaist *Waist_7E0;                 // 0x7E0  VERIFIED
    struct cPlBody *Body_7E4;                   // 0x7E4  VERIFIED
    void *Mental_7E8;                           // 0x7E8  LIKELY  from re4_tweaks
    void *Form_7EC;                             // 0x7EC  LIKELY  from re4_tweaks
    struct cPlPush *Push_7F0;                   // 0x7F0  VERIFIED
    struct cMotBase *MotBase_7F4;               // 0x7F4  VERIFIED
    Vec pos_bak_7F8;                            // 0x7F8  VERIFIED
    uint32_t laser_type_804;                    // 0x804  GUESS
    uint8_t JumpFallInProgress_mb_808;          // 0x808  LIKELY  same in re4_tweaks
    uint8_t _pad_809[0x3];
    float m_invisi_rate_80C;                    // 0x80C  VERIFIED
    uint32_t pc_func_810;                       // 0x810  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(cPlayer, 0x814);

// Members without a known offset (virtual functions or plain names):
//   __vftable, beginEvent, checkXbutton, construct2, endEvent, initCloth, matUpdate, move, moveCloth, moveMatCalcBefore, setFace, setHead, setLeftHand, setModel, setMotion, setNoSuspend, setRightHand, setWound
