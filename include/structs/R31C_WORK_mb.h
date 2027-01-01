#pragma once
#include "../bio4_types.h"
#include "cR31CPost.h"
#include "cEmWrap.h"
#include "cR31CDoor.h"

struct SCE_TASK;
struct cEmDoor;
struct cEmRack;
struct cEmSwitch;
struct cObj;
struct cSat;

// size: 0x59C (from the allocation or memset size)
#pragma pack(push, 1)
struct R31C_WORK_mb
{
    struct cObj *SmdObjPtr_0;                   // 0x0  VERIFIED
    uint32_t unk_4;                             // 0x4  MACHINE  no name in the listing
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    Vec field_C;                                // 0xC  LIKELY
    struct cR31CPost Post_18[8];                // 0x18  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_298[0x18];
    struct cEmWrap EmWrap_2B0;                  // 0x2B0  LIKELY
    struct cEmWrap EmWrap_2BC;                  // 0x2BC  LIKELY
    struct cEmDoor *EmDoorPtr_2C8;              // 0x2C8  VERIFIED
    struct cEmRack *EmRackPtr_2CC;              // 0x2CC  VERIFIED
    struct SCE_TASK *TalktoKrauser_TaskPtr_2D0; // 0x2D0  VERIFIED
    struct cR31CDoor Door_2D4[9];               // 0x2D4  LIKELY
    uint8_t CountDown_4CC;                      // 0x4CC  GUESS
    uint8_t _pad_4CD[0x3];
    uint32_t unk_4D0;                           // 0x4D0  MACHINE  no name in the listing
    struct cEmSwitch *EmSwitchPtr_4D4;          // 0x4D4  VERIFIED
    struct cEmSwitch *EmSwitchPtr_4D8;          // 0x4D8  VERIFIED
    struct cEmWrap EmWrap_4DC[15];              // 0x4DC  GUESS  element size not confirmed, so the count may be wrong
    struct cSat *Sat_590;                       // 0x590  VERIFIED
    struct cSat *Eat_594;                       // 0x594  VERIFIED
    uint32_t SndHandleId_598;                   // 0x598  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R31C_WORK_mb, 0x59C);
