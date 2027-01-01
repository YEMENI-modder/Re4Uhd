#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "cRoutineLeon.h"
#include "cActionLeon.h"
#include "YARARE_INFO.h"

struct cEm;

// size: 0x790 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSubSubLeon : cEm
{
    struct cEm *pEm_408;                        // 0x408  VERIFIED
    uint8_t _pad_40C[0x18];
    struct cRoutineLeon routine_424;            // 0x424  VERIFIED
    struct cActionLeon action_708;              // 0x708  VERIFIED
    uint32_t analysis_72C;                      // 0x72C  VERIFIED  enum $37BF26A0097DC6062FD877C6EFD97440
    uint8_t _pad_730[0x1C];
    uint32_t m_pFunc_74C;                       // 0x74C  GUESS  type not seen
    uint32_t pWep_750;                          // 0x750  GUESS
    uint8_t status_754;                         // 0x754  GUESS
    uint8_t _pad_755[0x3];
    uint32_t unk_758;                           // 0x758  MACHINE  no name in the listing
    struct YARARE_INFO m_Yarare_75C;            // 0x75C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSubSubLeon, 0x790);

// Members without a known offset (virtual functions or plain names):
//   __vftable
