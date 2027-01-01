#pragma once
#include "../bio4_types.h"

struct GXTexObj;

// size: 0x78 (at least, the real end is not known)
#pragma pack(push, 1)
struct _Cloth
{
    uint8_t be_flag_0;                          // 0x0  GUESS
    uint8_t _pad_1[0x1];
    uint8_t divH_2;                             // 0x2  VERIFIED  used as int, no room for it
    uint8_t divV_3;                             // 0x3  VERIFIED
    float Wgap_4;                               // 0x4  VERIFIED
    float Hgap_8;                               // 0x8  VERIFIED
    float Scale_C;                              // 0xC  VERIFIED
    uint32_t pVer_10;                           // 0x10  VERIFIED  used as Vec, no room for it
    uint32_t pNor_14;                           // 0x14  VERIFIED  used as Vec, no room for it
    Vec *pSpd_18;                               // 0x18  VERIFIED
    Mtx mat_1C;                                 // 0x1C  VERIFIED
    Vec center_4C;                              // 0x4C  VERIFIED
    float radius_58;                            // 0x58  GUESS
    struct GXTexObj *pTobjC_5C;                 // 0x5C  VERIFIED
    void *pTlobjC_60;                           // 0x60  VERIFIED
    struct GXTexObj *pTobjA_64;                 // 0x64  VERIFIED
    GXColor color_68;                           // 0x68  VERIFIED
    void *m_pMem_6C;                            // 0x6C  VERIFIED
    int32_t isWave_70;                          // 0x70  VERIFIED
    uint32_t blendMode_74;                      // 0x74  GUESS
};
#pragma pack(pop)
BIO4_SIZE(_Cloth, 0x78);
