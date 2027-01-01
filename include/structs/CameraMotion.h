#pragma once
#include "../bio4_types.h"
#include "cCamera.h"
#include "MOTION_INFO.h"

// size: 0x1D4 (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraMotion : cCamera
{
    uint32_t m_state_FC;                        // 0xFC  GUESS
    struct MOTION_INFO m_info_100;              // 0x100  VERIFIED
    uint32_t m_p_base_mat_1D0;                  // 0x1D0  GUESS
};
#pragma pack(pop)
BIO4_SIZE(CameraMotion, 0x1D4);

// Members without a known offset (virtual functions or plain names):
//   __vftable, move
