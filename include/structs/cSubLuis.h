#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "cRoutine.h"
#include "cAction.h"
#include "cAnalysis.h"
#include "YARARE_INFO.h"

struct cEm;
struct cModel;
struct cModelInfo;
struct cObj;

// size: 0x98C (at least, the real end is not known)
#pragma pack(push, 1)
struct cSubLuis : cEm
{
    struct cEm *pEm_408;                        // 0x408  VERIFIED
    uint8_t _pad_40C[0x18];
    struct cRoutine routine_424;                // 0x424  VERIFIED
    struct cAction action_714;                  // 0x714  VERIFIED
    struct cAnalysis analysis_738;              // 0x738  VERIFIED
    uint8_t _pad_758[0x4];
    struct cObj *pWep_75C;                      // 0x75C  VERIFIED
    uint8_t status_760;                         // 0x760  VERIFIED
    uint8_t _pad_761[0x3];
    int32_t thankCtr_764;                       // 0x764  VERIFIED
    struct YARARE_INFO m_Yarare_768[10];        // 0x768  VERIFIED
    uint8_t _pad_970[0x4];
    struct cModelInfo *m_pFace_974;             // 0x974  VERIFIED
    int16_t m_LeonHp_978;                       // 0x978  VERIFIED
    uint8_t m_PlAtack_97A;                      // 0x97A  GUESS
    uint8_t m_okTime_97B;                       // 0x97B  VERIFIED
    struct cModel *pRackWk_97C;                 // 0x97C  VERIFIED
    uint8_t _pad_980[0x8];
    float neckY_988;                            // 0x988  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSubLuis, 0x98C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
