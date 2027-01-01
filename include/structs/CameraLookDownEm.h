#pragma once
#include "../bio4_types.h"
#include "cCamera.h"

struct cParts;

// size: 0x100 (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraLookDownEm : cCamera
{
    struct cParts *m_target_parts_FC;           // 0xFC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraLookDownEm, 0x100);

// Members without a known offset (virtual functions or plain names):
//   __vftable
