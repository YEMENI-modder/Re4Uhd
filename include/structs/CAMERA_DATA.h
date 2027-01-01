#pragma once
#include "../bio4_types.h"

// size: 0x34 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CAMERA_DATA
{
    uint8_t Be_flag_0;                          // 0x0  LIKELY  from re4_tweaks
    char No_1;                                  // 0x1  LIKELY
    uint8_t Id_2;                               // 0x2  GUESS  type not seen
    uint8_t Attr_3;                             // 0x3  LIKELY  same in re4_tweaks
    Vec offset_4;                               // 0x4  LIKELY
    int16_t *pFrame_10;                         // 0x10  VERIFIED
    float unionData_14[3];                      // 0x14  GUESS
    int32_t nPoint_20;                          // 0x20  VERIFIED
    Vec *pCampos_24;                            // 0x24  VERIFIED
    uint32_t pTarget_28;                        // 0x28  VERIFIED  used as Vec, no room for it
    float *pRoll_2C;                            // 0x2C  VERIFIED
    float *pFovy_30;                            // 0x30  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CAMERA_DATA, 0x34);
