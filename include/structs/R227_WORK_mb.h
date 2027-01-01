#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"

struct cDataUnit;
struct cEm;
struct cEmBox;
struct cEmSwitch;
struct cModel;
struct cObj;
struct cSat;

// size: 0x1C4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R227_WORK_mb
{
    struct cDataUnit *dataUnitPtr_r227s00_0;    // 0x0  VERIFIED
    struct cDataUnit *dataUnitPtr_r227s01_4;    // 0x4  VERIFIED
    struct cDataUnit *dataUnitPtr_r227s02_8;    // 0x8  VERIFIED
    uint32_t unk_C[16];                         // 0xC  GUESS  type not seen
    struct cEmSwitch *emSwitchPtr_4C;           // 0x4C  VERIFIED
    struct cModel *SmdObjPtr_0xE3_50;           // 0x50  VERIFIED
    struct cObj *SmdObjPtr_0xD6_54;             // 0x54  VERIFIED
    float elevatorHeight_mb_58;                 // 0x58  GUESS
    float SmdObj_0xD6_posY_5C;                  // 0x5C  GUESS
    struct cSat *satPtr_60;                     // 0x60  VERIFIED
    struct cSat *satPtr_64;                     // 0x64  VERIFIED
    uint32_t emRackPtr_68[2];                   // 0x68  GUESS  used as cModel, no room for it
    struct cEmBox *emBoxPtr_70;                 // 0x70  VERIFIED
    uint32_t unk_74;                            // 0x74  MACHINE  no name in the listing
    uint32_t unk_78;                            // 0x78  MACHINE  no name in the listing
    float emBox_posY_7C[3];                     // 0x7C  GUESS
    uint32_t unkCounter_88;                     // 0x88  GUESS
    struct cEm *emFall_8C;                      // 0x8C  VERIFIED
    uint8_t _pad_90[0x3C];
    struct cSceObj sceObj_CC;                   // 0xCC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R227_WORK_mb, 0x1C4);
