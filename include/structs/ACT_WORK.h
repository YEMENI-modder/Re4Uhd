#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct ACT_WORK
{
    struct ACT_WORK *next_0;                    // 0x0  LIKELY
    uint32_t actionFunc_4;                      // 0x4  GUESS  type not seen
    void *actionFuncParam_8;                    // 0x8  LIKELY
    uint8_t buttonTextId_C;                     // 0xC  VERIFIED  used as int, no room for it
    uint8_t scePriority_D;                      // 0xD  LIKELY  enum SCE_PRIORITY
    uint8_t actionFuncType_E;                   // 0xE  LIKELY  enum ACTION_FUNC_TYPE
    uint8_t dispFlag_F;                         // 0xF  VERIFIED  enum ActionButton::DISP_FLAG
    struct cModel *sceExecModel_10;             // 0x10  LIKELY
    uint8_t ctrl_flag_14;                       // 0x14  VERIFIED  enum ACTCTR_FLAG
    uint8_t _pad_15[0x3];
};
#pragma pack(pop)
BIO4_SIZE(ACT_WORK, 0x18);
