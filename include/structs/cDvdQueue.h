#pragma once
#include "../bio4_types.h"
#include "DVDFileInfo.h"

// size: 0x2FC (at least, the real end is not known)
#pragma pack(push, 1)
struct cDvdQueue
{
    uint32_t m_be_flag_0;                       // 0x0  GUESS
    uint8_t m_Rno0_4;                           // 0x4  GUESS
    int8_t m_Rno1_5;                            // 0x5  GUESS
    uint8_t _pad_6[0x2];
    struct DVDFileInfo m_Info_8;                // 0x8  VERIFIED
    uint8_t _pad_44[0x8];
    int32_t m_FileId_4C;                        // 0x4C  VERIFIED
    uint16_t m_FileNo_50;                       // 0x50  GUESS
    uint8_t m_Prio_52;                          // 0x52  GUESS
    uint8_t m_Id_53;                            // 0x53  VERIFIED  used as int, no room for it
    struct cDvdQueue *m_Next_54;                // 0x54  VERIFIED
    uint32_t m_MstartAddr_58;                   // 0x58  GUESS
    uint32_t m_AstartAddr_5C;                   // 0x5C  VERIFIED
    uint32_t m_MramAddr_60;                     // 0x60  LIKELY
    uint32_t m_AramAddr_64;                     // 0x64  LIKELY
    uint32_t m_TransAddr_68;                    // 0x68  VERIFIED
    uint32_t m_FileSize_6C;                     // 0x6C  VERIFIED
    uint8_t _pad_70[0x4];
    int32_t m_LeftSize_74;                      // 0x74  VERIFIED
    uint32_t m_DivReadSize_78;                  // 0x78  LIKELY
    uint32_t m_Offset_7C;                       // 0x7C  VERIFIED
    uint32_t m_BaseOffset_80[11];               // 0x80  LIKELY
    uint8_t m_Kind_AC;                          // 0xAC  GUESS
    uint8_t m_NestDepth_AD;                     // 0xAD  VERIFIED
    uint8_t m_HeapNo_AE;                        // 0xAE  VERIFIED  used as uint32_t, no room for it
    uint8_t m_ResultCode_AF;                    // 0xAF  VERIFIED  used as int, no room for it
    char *m_Name_B0;                            // 0xB0  LIKELY
    uint8_t _pad_B4[0x23C];
    uint32_t m_MramReadSize_2F0;                // 0x2F0  GUESS  type not seen
    uint32_t m_AramReadSize_2F4;                // 0x2F4  GUESS  type not seen
    uint8_t m_SN_pc_read_2F8;                   // 0x2F8  GUESS
    uint8_t _pad_2F9[0x1];
    uint16_t m_FileIdx_2FA;                     // 0x2FA  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cDvdQueue, 0x2FC);

// Members without a known offset (virtual functions or plain names):
//   m_ReadSize, m_StartAddr
