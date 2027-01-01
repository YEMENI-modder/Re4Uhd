#pragma once
#include "../bio4_types.h"
#include "cCtrl.h"

struct TexRenderMng;

// size: 0x48 (at least, the real end is not known)
#pragma pack(push, 1)
struct cCtrl12 : cCtrl
{
    uint8_t _pad_10[0x3];
    int16_t Timer_13[13];                       // 0x13  LIKELY
    uint8_t CntCounters_2D[12];                 // 0x2D  GUESS  type not seen
    uint16_t ClrCnt_39[3];                      // 0x39  GUESS
    struct TexRenderMng *texRenderMngEm2b_3F;   // 0x3F  LIKELY  also texRenderMngEm2c_3F
    struct TexRenderMng *texRenderMngEm32_43;   // 0x43  LIKELY
    uint8_t _pad_47[0x1];
};
#pragma pack(pop)
BIO4_SIZE(cCtrl12, 0x48);

// Members without a known offset (virtual functions or plain names):
//   __vftable
