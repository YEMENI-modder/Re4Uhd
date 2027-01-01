#pragma once
#include "../bio4_types.h"
#include "cCamera.h"

// size: 0x108 (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraBattery : cCamera
{
    uint32_t m_mat_ptr_FC;                      // 0xFC  GUESS
    int32_t m_type_100;                         // 0x100  VERIFIED
    uint8_t CameraBattery_field_104;            // 0x104  VERIFIED
    uint8_t _pad_105[0x3];
};
#pragma pack(pop)
BIO4_SIZE(CameraBattery, 0x108);

// Members without a known offset (virtual functions or plain names):
//   __vftable
