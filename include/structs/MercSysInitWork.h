#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct MercSysInitWork
{
    Vec Pos_0;                                  // 0x0  LIKELY
    Vec Ang_C;                                  // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(MercSysInitWork, 0x18);

// Members without a known offset (virtual functions or plain names):
//   CamFcv, CamNo, ClearScore, MesNoEscape, MesNoEscapeOk, MesNoGetAda, MesNoGetHunk, MesNoGetKlauser, MesNoGetSW500, MesNoGetWesker, MesNoKluser, MesNoNoPoint, MesNoStart00, MesNoStart01, MesNoStart02, MesNoStart03, MesNoTimeUp
