#pragma once
#include "../bio4_types.h"
#include "ResultScreen.h"
#include "IDSystem.h"

struct cModel;

// size: 0xFC (from the allocation or memset size)
#pragma pack(push, 1)
struct R22C_WORK
{
    uint8_t gameStage_0;                        // 0x0  GUESS
    uint8_t field_1;                            // 0x1  GUESS
    uint8_t _pad_2[0x2];
    float field_4;                              // 0x4  VERIFIED
    float field_8;                              // 0x8  VERIFIED
    int32_t field_C;                            // 0xC  VERIFIED
    int32_t field_10;                           // 0x10  VERIFIED
    int32_t field_14;                           // 0x14  VERIFIED
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t field_1C;                          // 0x1C  VERIFIED
    uint32_t field_20;                          // 0x20  VERIFIED
    uint32_t field_24;                          // 0x24  GUESS
    float field_28;                             // 0x28  VERIFIED
    float field_2C;                             // 0x2C  VERIFIED
    uint32_t unk_30[2];                         // 0x30  GUESS
    uint32_t field_38;                          // 0x38  GUESS
    uint32_t field_3C;                          // 0x3C  VERIFIED
    uint32_t flags_40;                          // 0x40  VERIFIED
    uint8_t wepNo_44;                           // 0x44  VERIFIED  used as uint32_t, no room for it
    uint8_t wepType_45;                         // 0x45  VERIFIED  used as uint32_t, no room for it
    uint8_t field_46;                           // 0x46  GUESS
    uint8_t field_47;                           // 0x47  GUESS
    uint8_t field_48;                           // 0x48  GUESS
    uint8_t field_49;                           // 0x49  GUESS
    uint8_t _pad_4A[0x2];
    uint32_t pointer_4C;                        // 0x4C  GUESS
    int16_t *pointer_50;                        // 0x50  VERIFIED
    uint8_t field_54;                           // 0x54  GUESS
    uint8_t _pad_55[0x3];
    uint32_t cEmDoor0_58;                       // 0x58  GUESS
    uint32_t cEmDoor1_5C;                       // 0x5C  GUESS
    uint32_t soundIdx_60;                       // 0x60  VERIFIED
    struct cModel *pointer_64;                  // 0x64  VERIFIED
    float field_68;                             // 0x68  VERIFIED
    uint32_t itemFlags_6C;                      // 0x6C  GUESS
    uint32_t curSoundHandle_70;                 // 0x70  VERIFIED
    uint32_t SCE_TASK_ptr_74;                   // 0x74  GUESS
    uint32_t *cCap_ptr_78;                      // 0x78  VERIFIED
    struct ResultScreen resultScreen_7C;        // 0x7C  VERIFIED
    struct IDSystem idSystem_84;                // 0x84  VERIFIED
    float field_frameTimeRelated_DC[8];         // 0xDC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R22C_WORK, 0xFC);
