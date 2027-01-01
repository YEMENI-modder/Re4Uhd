#pragma once
#include "../bio4_types.h"
#include "cUnit.h"
#include "DatTbl.h"

struct EvdHead;
struct EvpHead;
struct cModel;

// size: 0x130 (at least, the real end is not known)
#pragma pack(push, 1)
struct Event : cUnit
{
    uint8_t EndRNo0_C;                          // 0xC  GUESS  type not seen
    int8_t EndRNo1_D;                           // 0xD  LIKELY  same in re4_tweaks
    uint8_t EndRNo2_E;                          // 0xE  GUESS
    int8_t EndRNo3_F;                           // 0xF  LIKELY  from re4_tweaks
    uint8_t Id_10;                              // 0x10  VERIFIED
    uint8_t Type_11;                            // 0x11  LIKELY  from re4_tweaks
    uint8_t _pad_12[0x2];
    int32_t NoWork_14;                          // 0x14  VERIFIED
    char Name_18[32];                           // 0x18  VERIFIED
    struct EvdHead *PEvd_38;                    // 0x38  VERIFIED
    struct EvpHead *PPac_3C;                    // 0x3C  VERIFIED
    struct EvpHead *PPacOld_40;                 // 0x40  VERIFIED
    uint32_t StatusFlag_44;                     // 0x44  VERIFIED  enum EventFlag_mb
    struct DatTbl ModTbl_48;                    // 0x48  VERIFIED
    float MatCamOya_50[12];                     // 0x50  LIKELY
    struct cModel *PPl_80;                      // 0x80  VERIFIED
    struct cModel *PModOya_84;                  // 0x84  VERIFIED
    struct cModel **PModList_88;                // 0x88  LIKELY  from re4_tweaks
    void **PFuncTbl_8C;                         // 0x8C  VERIFIED
    float NowTotalFrame_90;                     // 0x90  VERIFIED
    uint32_t MaxTotalFrame_94;                  // 0x94  VERIFIED
    float NowFrame_98;                          // 0x98  VERIFIED
    int32_t MaxFrame_9C;                        // 0x9C  VERIFIED
    int32_t NowCut_A0;                          // 0xA0  VERIFIED
    int32_t MaxCut_A4;                          // 0xA4  LIKELY
    uint32_t BakNowTotalFrame_A8;               // 0xA8  GUESS  type not seen
    int32_t BakMaxTotalFrame_AC;                // 0xAC  LIKELY  from re4_tweaks
    int32_t BakNowFrame_B0;                     // 0xB0  LIKELY  from re4_tweaks
    int32_t BakMaxFrame_B4;                     // 0xB4  LIKELY  from re4_tweaks
    int32_t BakNowCut_B8;                       // 0xB8  LIKELY  from re4_tweaks
    int32_t BakMaxCut_BC;                       // 0xBC  LIKELY  from re4_tweaks
    uint32_t NowStr_C0[2];                      // 0xC0  GUESS  type not seen
    uint32_t SndId_C8[2];                       // 0xC8  GUESS  type not seen
    uint32_t EvtCancelCut_D0;                   // 0xD0  GUESS
    float TimerMes_D4;                          // 0xD4  VERIFIED
    int32_t NoEvt_D8;                           // 0xD8  LIKELY  from re4_tweaks
    int32_t NoLit_DC;                           // 0xDC  LIKELY  from re4_tweaks
    int32_t FFNowFrame_E0;                      // 0xE0  LIKELY  from re4_tweaks
    uint32_t EvtActBtn_E4;                      // 0xE4  GUESS
    uint32_t unk_E8;                            // 0xE8  MACHINE  no name in the listing
    uint32_t unk_EC;                            // 0xEC  MACHINE  no name in the listing
    uint32_t FuncType_F0;                       // 0xF0  VERIFIED
    uint32_t EmListNo_F4;                       // 0xF4  VERIFIED
    uint32_t pDatFog_F8;                        // 0xF8  VERIFIED
    uint32_t pDatFocus_FC;                      // 0xFC  VERIFIED
    int32_t MesNoOld_100;                       // 0x100  VERIFIED
    float DelTimer_104;                         // 0x104  VERIFIED
    int32_t ChangeNoStr_108;                    // 0x108  VERIFIED
    uint32_t ChangeNowCut_10C;                  // 0x10C  GUESS
    uint8_t _pad_110[0x1C];
    uint8_t unk_12C;                            // 0x12C  MACHINE  no name in the listing
    uint8_t _pad_12D[0x2];
    uint8_t unk_12F;                            // 0x12F  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(Event, 0x130);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor
