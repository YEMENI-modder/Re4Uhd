#pragma once
#include "../bio4_types.h"
#include "CameraMotion.h"

struct CameraMotion;
struct Event;

// size: 0x384 (at least, the real end is not known)
#pragma pack(push, 1)
struct TexRenderEvtCamStruct
{
    struct CameraMotion CamMotion_0;            // 0x0  LIKELY
    uint8_t _pad_1D4[0xAC];
    struct CameraMotion *pProc_280;             // 0x280  VERIFIED
    uint32_t CameraBak_284;                     // 0x284  GUESS  type not seen
    uint8_t _pad_288[0xF4];
    struct Event *pEvt_37C;                     // 0x37C  VERIFIED
    void *pDat_380;                             // 0x380  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(TexRenderEvtCamStruct, 0x384);
