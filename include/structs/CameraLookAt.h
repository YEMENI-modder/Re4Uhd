#pragma once
#include "../bio4_types.h"
#include "cCamera.h"

struct cParts;

// size: 0x104 (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraLookAt : cCamera
{
    uint8_t _pad_FC[0x4];
    struct cParts *m_target_parts_100;          // 0x100  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraLookAt, 0x104);

// Members without a known offset (virtual functions or plain names):
//   __vftable
