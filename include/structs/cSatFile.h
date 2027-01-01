#pragma once
#include "../bio4_types.h"

// size: 0xE8 (from the allocation or memset size)
#pragma pack(push, 1)
struct cSatFile
{
    uint8_t m_Version_0;                        // 0x0  GUESS
    uint8_t _pad_1[0x1];
    uint16_t m_nVertex_2;                       // 0x2  GUESS
    uint16_t m_nNormal_4;                       // 0x4  GUESS
    uint16_t m_nEdge_6;                         // 0x6  GUESS
    uint16_t m_nDummy02_8;                      // 0x8  GUESS  type not seen
    uint16_t m_nPolygon_A;                      // 0xA  GUESS
    uint16_t m_nFloor_C;                        // 0xC  GUESS
    uint16_t m_nSlope_E;                        // 0xE  GUESS
    uint16_t m_nWall_10;                        // 0x10  GUESS
    uint16_t m_nBlock_12;                       // 0x12  GUESS
    float data_14[53];                          // 0x14  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSatFile, 0xE8);
