#pragma once
#include "../bio4_types.h"
#include "cPlayer.h"
#include "MOTION_INFO.h"

struct cModelInfo;

// size: 0x908 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPlKlauser : cPlayer
{
    struct cModelInfo *m_pArmNormal_814;        // 0x814  VERIFIED
    struct cModelInfo *m_pArmTrans_818;         // 0x818  VERIFIED
    struct cModelInfo *m_pArmTex_81C;           // 0x81C  VERIFIED
    struct cModelInfo *m_pArrowCase_820;        // 0x820  VERIFIED
    uint32_t trno0_824;                         // 0x824  GUESS
    uint8_t _pad_828[0x4];
    struct MOTION_INFO Motion2_82C;             // 0x82C  VERIFIED
    uint32_t prno0_8FC;                         // 0x8FC  GUESS
    float transTimer_900;                       // 0x900  VERIFIED
    float texCtr_904;                           // 0x904  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cPlKlauser, 0x908);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setFace, setLeftHand, setRightHand
