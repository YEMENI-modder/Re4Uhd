#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "MOTION_INFO.h"
#include "CLOTH_INFO.h"

struct MOTION_INFO;
struct TexRenderMng;
struct cCtrl12;
struct cModel;
struct cModelInfo;
struct cPlayer;

// size: 0xD9C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm32 : cEm
{
    uint32_t flags_408;                         // 0x408  VERIFIED
    float deltaTimeRelated_40C;                 // 0x40C  VERIFIED
    float deltaTimeRelated_410;                 // 0x410  VERIFIED
    float field_414;                            // 0x414  VERIFIED
    uint32_t field_418;                         // 0x418  VERIFIED
    uint32_t SndHandleId_41C;                   // 0x41C  VERIFIED
    Vec field_420;                              // 0x420  LIKELY
    float field_42C;                            // 0x42C  LIKELY
    struct YARARE_INFO yarareInfo_430[30];      // 0x430  LIKELY
    float field_A48;                            // 0xA48  LIKELY
    float field_A4C;                            // 0xA4C  VERIFIED
    uint8_t _pad_A50[0x8];
    float field_A58;                            // 0xA58  LIKELY
    float field_A5C;                            // 0xA5C  VERIFIED
    uint32_t field_A60;                         // 0xA60  GUESS  type not seen
    Vec field_A64;                              // 0xA64  LIKELY
    uint8_t _pad_A70[0xC];
    Vec field_A7C;                              // 0xA7C  VERIFIED
    struct cPlayer *playerPtr_A88;              // 0xA88  LIKELY
    uint8_t *ptr_A8C;                           // 0xA8C  VERIFIED
    uint8_t breakNo_A90;                        // 0xA90  GUESS
    uint8_t breakNo2_A91;                       // 0xA91  GUESS  type not seen
    uint8_t _pad_A92[0x2];
    Vec field_A94;                              // 0xA94  LIKELY
    float field_AA0;                            // 0xAA0  LIKELY
    float field_AA4;                            // 0xAA4  VERIFIED
    float field_AA8;                            // 0xAA8  VERIFIED
    uint8_t _pad_AAC[0xF8];
    Vec field_BA4;                              // 0xBA4  LIKELY
    uint8_t _pad_BB0[0xC];
    Vec field_BBC;                              // 0xBBC  LIKELY
    float field_BC8;                            // 0xBC8  LIKELY
    uint32_t field_BCC;                         // 0xBCC  LIKELY
    float field_BD0;                            // 0xBD0  VERIFIED
    float field_BD4;                            // 0xBD4  VERIFIED
    float field_BD8;                            // 0xBD8  VERIFIED
    struct MOTION_INFO MotInfo_BDC;             // 0xBDC  LIKELY
    uint32_t blendMotData_CAC[6];               // 0xCAC  GUESS
    uint32_t blendMotFlags_CC4;                 // 0xCC4  GUESS
    struct CLOTH_INFO clothInfo_CC8;            // 0xCC8  LIKELY
    struct MOTION_INFO *MotInfo_D28;            // 0xD28  LIKELY
    struct cModelInfo *ModInfo_D2C;             // 0xD2C  LIKELY
    uint8_t _pad_D30[0x4];
    struct cModel *obj00Ptr_D34;                // 0xD34  VERIFIED
    struct cModel *obj00Ptr_D38;                // 0xD38  VERIFIED
    uint32_t field_D3C;                         // 0xD3C  GUESS  type not seen
    float field_D40;                            // 0xD40  LIKELY
    float field_D44;                            // 0xD44  VERIFIED
    struct cCtrl12 *ctrl12Ptr_D48;              // 0xD48  LIKELY
    struct TexRenderMng *ctrl12TexRenderPtr_D4C;// 0xD4C  LIKELY
    uint32_t TEXBLEND_TBL_D50[8];               // 0xD50  GUESS  type not seen
    float deltaTimeRelated_D70;                 // 0xD70  VERIFIED
    float deltaTimeRelated_D74;                 // 0xD74  VERIFIED
    float deltaTimeRelated_D78;                 // 0xD78  VERIFIED
    uint32_t field_D7C;                         // 0xD7C  GUESS  type not seen
    uint32_t field_D80;                         // 0xD80  GUESS  type not seen
    float deltaTimeRelated_D84;                 // 0xD84  VERIFIED
    float deltaTimeRelated_D88;                 // 0xD88  VERIFIED
    uint8_t _pad_D8C[0x2];
    uint16_t field_D8E;                         // 0xD8E  GUESS  type not seen
    uint32_t SndHandleId_D90;                   // 0xD90  VERIFIED
    uint16_t field_D94;                         // 0xD94  VERIFIED  used as int, no room for it
    uint8_t field_D96;                          // 0xD96  VERIFIED
    uint8_t field_D97;                          // 0xD97  VERIFIED
    uint8_t field_D98;                          // 0xD98  VERIFIED
    uint8_t field_D99;                          // 0xD99  GUESS
    uint8_t field_D9A;                          // 0xD9A  GUESS
    uint8_t field_D9B;                          // 0xD9B  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm32, 0xD9C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
