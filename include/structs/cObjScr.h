#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x3DC (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjScr : cObj
{
    float m_StartZ_32C;                         // 0x32C  VERIFIED
    float m_RangeZ_330;                         // 0x330  VERIFIED
    float m_SpeedZ_334;                         // 0x334  VERIFIED
    float m_Time_338;                           // 0x338  VERIFIED
    float m_StartX_33C;                         // 0x33C  GUESS
    float m_RangeX_340;                         // 0x340  GUESS
    float m_SpeedX_344;                         // 0x344  GUESS
    float m_StartY_348;                         // 0x348  GUESS
    float m_RangeY_34C;                         // 0x34C  GUESS
    float m_SpeedY_350;                         // 0x350  GUESS
    float m_InitAngX_354;                       // 0x354  GUESS
    float m_InitAngY_358;                       // 0x358  GUESS
    float m_InitAngZ_35C;                       // 0x35C  GUESS
    uint8_t _pad_360[0x74];
    uint8_t Attribute_3D4;                      // 0x3D4  GUESS
    uint8_t _pad_3D5[0x3];
    uint32_t CallBackFunc_3D8;                  // 0x3D8  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObjScr, 0x3DC);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, setNoSuspend
