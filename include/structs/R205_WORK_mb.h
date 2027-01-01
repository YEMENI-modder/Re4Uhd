#pragma once
#include "../bio4_types.h"
#include "R205_WORK_innerStruct58.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cCoord;
struct cEmDoor;
struct cObjScr;

// size: 0xF0 (from the allocation or memset size)
#pragma pack(push, 1)
struct R205_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    uint32_t unk_4;                             // 0x4  GUESS  type not seen
    struct cObjScr *objSmd_8;                   // 0x8  VERIFIED
    uint32_t unk_C[2];                          // 0xC  GUESS  type not seen
    struct cObjScr *objSmd_14;                  // 0x14  VERIFIED
    uint8_t _pad_18[0x8];
    struct cObjScr *objSmd_20;                  // 0x20  VERIFIED
    uint8_t _pad_24[0x8];
    struct cObjScr *objSmd_2C;                  // 0x2C  VERIFIED
    uint8_t _pad_30[0x8];
    struct cCoord *objSmd_38;                   // 0x38  VERIFIED
    uint32_t field_3C;                          // 0x3C  GUESS
    struct cObjScr *objSmd_40;                  // 0x40  VERIFIED
    struct cObjScr *objSmd_44;                  // 0x44  VERIFIED
    uint8_t _pad_48[0x10];
    struct R205_WORK_innerStruct58 emWrappers_58[6];// 0x58  LIKELY
    uint8_t field_B8;                           // 0xB8  GUESS
    uint8_t _pad_B9[0x3];
    struct cEmWrap emWrap_BC;                   // 0xBC  VERIFIED
    uint8_t field_C8;                           // 0xC8  GUESS
    uint8_t _pad_C9[0x3];
    struct cEmWrap emWrap_CC;                   // 0xCC  VERIFIED
    uint8_t field_D8;                           // 0xD8  GUESS
    uint8_t _pad_D9[0x3];
    struct cEmWrap emWrap_DC;                   // 0xDC  VERIFIED
    struct cEmDoor *emDoor_E8;                  // 0xE8  VERIFIED
    struct cEmDoor *emDoor_EC;                  // 0xEC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R205_WORK_mb, 0xF0);
