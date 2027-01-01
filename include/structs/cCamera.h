#pragma once
#include "../bio4_types.h"
#include "CAMERA.h"

// size: 0xFC (from where derived classes start)
#pragma pack(push, 1)
struct cCamera : CAMERA
{
    uint8_t _pad_F8[0x4];
};
#pragma pack(pop)
BIO4_SIZE(cCamera, 0xFC);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cCamera_dtor, move
