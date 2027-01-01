#pragma once
#include "../bio4_types.h"
#include "CARD_SLOT_INFO.h"
#include "cDataSwap.h"

struct STR_INFO;

// size: 0x5A0 (from the allocation or memset size)
#pragma pack(push, 1)
struct cCard
{
    uint32_t m_NeedMemSize_0;                   // 0x0  VERIFIED
    uint8_t m_Rno0_4;                           // 0x4  GUESS
    uint8_t m_Rno1_5;                           // 0x5  VERIFIED
    uint8_t m_Rno2_6;                           // 0x6  VERIFIED
    uint8_t m_Rno3_7;                           // 0x7  VERIFIED
    uint32_t m_SPFbak_8;                        // 0x8  LIKELY  same in re4_tweaks
    uint32_t m_DPFbak_C;                        // 0xC  LIKELY  same in re4_tweaks
    uint32_t m_Status_10;                       // 0x10  LIKELY  same in re4_tweaks
    uint32_t m_aMode_14;                        // 0x14  VERIFIED
    uint32_t m_mMode_18;                        // 0x18  LIKELY  same in re4_tweaks
    int8_t m_SlotNo_1C;                         // 0x1C  VERIFIED
    char m_SaveNo_1D;                           // 0x1D  VERIFIED
    uint8_t m_SaveDataNum_1E;                   // 0x1E  LIKELY  same in re4_tweaks
    uint8_t m_RetryCtr_1F;                      // 0x1F  LIKELY  same in re4_tweaks
    int32_t m_ErrCode_20;                       // 0x20  VERIFIED
    uint8_t _pad_24[0x4];
    struct CARD_SLOT_INFO m_Slot_28[3];         // 0x28  LIKELY
    void *m_pSaveData_4D8;                      // 0x4D8  VERIFIED
    uint32_t m_SaveSize_4DC;                    // 0x4DC  LIKELY  same in re4_tweaks
    uint32_t field_4E0;                         // 0x4E0  LIKELY  same in re4_tweaks
    void *ptr_4E4;                              // 0x4E4  VERIFIED
    char *system_savedata_workarea_4E8;         // 0x4E8  VERIFIED
    uint32_t system_savedata_length_4EC;        // 0x4EC  VERIFIED
    uint32_t field_4F0;                         // 0x4F0  LIKELY  same in re4_tweaks
    uint32_t memcard_das_data_4F4;              // 0x4F4  LIKELY  type not seen; same in re4_tweaks
    void *ptr_4F8;                              // 0x4F8  VERIFIED
    float m_Timer_4FC;                          // 0x4FC  VERIFIED
    float m_StrTimer_500;                       // 0x500  VERIFIED
    uint32_t m_ResultCode_504;                  // 0x504  GUESS
    struct STR_INFO *m_StrInfo_508;             // 0x508  LIKELY
    uint8_t _pad_50C[0x1C];
    uint32_t m_SndId_528;                       // 0x528  VERIFIED
    uint8_t _pad_52C[0x1];
    uint8_t m_ExitReq_52D;                      // 0x52D  LIKELY  same in re4_tweaks
    uint8_t m_DispReq_52E;                      // 0x52E  LIKELY  same in re4_tweaks
    uint8_t m_isSePause_52F;                    // 0x52F  LIKELY  type not seen; same in re4_tweaks
    char *m_Name_530;                           // 0x530  LIKELY
    uint8_t _pad_534[0x3C];
    struct cDataSwap m_DataSwap_570;            // 0x570  VERIFIED
    uint32_t m_Width_bak_588;                   // 0x588  GUESS
    uint32_t field_58C;                         // 0x58C  VERIFIED
    uint32_t ptr_sys_savedata_workareaPlus793_590;// 0x590  GUESS  type not seen
    uint8_t _pad_594[0x4];
    uint32_t field_598;                         // 0x598  VERIFIED
    uint32_t field_59C;                         // 0x59C  LIKELY  same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(cCard, 0x5A0);
