#pragma once
#include "../bio4_types.h"

// size: 0x34 (from the allocation or memset size)
#pragma pack(push, 1)
struct AdasReport
{
    uint32_t *ada_rep_dat_DataPtr_0;            // 0x0  VERIFIED
    uint32_t field_4;                           // 0x4  VERIFIED
    uint8_t rno0_8;                             // 0x8  GUESS
    uint8_t rno1_9;                             // 0x9  LIKELY
    uint8_t _pad_A[0x2];
    uint32_t field_C;                           // 0xC  GUESS
    uint32_t field_10;                          // 0x10  GUESS
    uint32_t field_14;                          // 0x14  GUESS
    uint32_t field_18;                          // 0x18  GUESS
    uint32_t MesFontPtr_1C;                     // 0x1C  GUESS
    uint32_t MesDataPtr_20;                     // 0x20  GUESS
    char ReportNo_24;                           // 0x24  VERIFIED
    uint8_t _pad_25[0x3];
    uint32_t field_28;                          // 0x28  GUESS
    uint8_t field_2C;                           // 0x2C  GUESS
    uint8_t _pad_2D[0x3];
    uint32_t field_30;                          // 0x30  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(AdasReport, 0x34);
