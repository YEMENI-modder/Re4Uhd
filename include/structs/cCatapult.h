#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct SCE_TASK;
struct cEmRock;
struct cModel;

// size: 0x4C (from the array step in the machine code)
#pragma pack(push, 1)
struct cCatapult
{
    uint32_t em_no_0;                           // 0x0  LIKELY
    struct cEmWrap emWrap_4;                    // 0x4  VERIFIED
    struct cEmRock *emRockPtr_10;               // 0x10  VERIFIED
    struct cModel *objSmdPtr_14;                // 0x14  VERIFIED
    uint32_t r_no_0_18;                         // 0x18  GUESS
    float deltaTimeRelated_1C;                  // 0x1C  VERIFIED
    uint8_t field_20;                           // 0x20  GUESS
    uint8_t field_21;                           // 0x21  GUESS
    uint8_t field_22;                           // 0x22  GUESS
    uint8_t _pad_23[0x1];
    Vec field_24;                               // 0x24  VERIFIED
    uint8_t field_30;                           // 0x30  GUESS
    uint8_t _pad_31[0x1];
    uint32_t field_32;                          // 0x32  LIKELY
    uint8_t field_36[4];                        // 0x36  LIKELY
    uint8_t field_3A;                           // 0x3A  VERIFIED
    uint8_t field_3B;                           // 0x3B  VERIFIED  used as int, no room for it
    uint8_t hitCheckPassed_3C;                  // 0x3C  GUESS  type not seen
    uint8_t field_3D;                           // 0x3D  GUESS  type not seen
    uint8_t _pad_3E[0x2];
    float parabolaHeight_40;                    // 0x40  VERIFIED
    struct SCE_TASK *task_setRock_44;           // 0x44  VERIFIED
    struct SCE_TASK *task_throwRock_48;         // 0x48  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cCatapult, 0x4C);
