#pragma once
#include "../bio4_types.h"

struct cObj;

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct cFence20e
{
    struct cObj *ObjSmdPtr_0;                   // 0x0  VERIFIED
    uint8_t field_4;                            // 0x4  VERIFIED
    uint8_t field_5;                            // 0x5  VERIFIED
    uint8_t isActive_6;                         // 0x6  GUESS
    uint8_t _pad_7[0x1];
    float ObjSmd_posY_8;                        // 0x8  VERIFIED
    float field_C;                              // 0xC  VERIFIED
    uint32_t sce_at_no_10;                      // 0x10  VERIFIED
    int32_t cam_no_14;                          // 0x14  VERIFIED
    uint32_t field_18;                          // 0x18  VERIFIED  enum EST_ID
    uint8_t field_1C;                           // 0x1C  VERIFIED  enum EST_ID
    uint8_t _pad_1D[0x3];
    int32_t roomSaveFlagIdx_20;                 // 0x20  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cFence20e, 0x24);
