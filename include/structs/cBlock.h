#pragma once
#include "../bio4_types.h"
#include "cBlockUnit.h"

struct BLOCK_HEADER;

// size: 0x50 (at least, the real end is not known)
#pragma pack(push, 1)
struct cBlock
{
    struct cBlockUnit unit_0;                   // 0x0  LIKELY
    uint8_t _pad_10[0xC];
    uint32_t otData_1C;                         // 0x1C  GUESS  type not seen
    uint32_t otPtr_mb_20;                       // 0x20  GUESS
    uint8_t blockCount_24;                      // 0x24  VERIFIED
    uint8_t areaNo_25;                          // 0x25  LIKELY
    uint8_t stopFlagBackup_set_26;              // 0x26  GUESS
    uint8_t _pad_27[0x1];
    uint32_t stopFlagBackup_28;                 // 0x28  GUESS
    uint32_t field_2C;                          // 0x2C  VERIFIED
    uint32_t dataUnitTotalSize_30;              // 0x30  GUESS
    uint32_t dataUnitOffset_34;                 // 0x34  VERIFIED
    struct BLOCK_HEADER *blockHeaderPtr_38;     // 0x38  VERIFIED
    uint32_t blockConnectPtr_3C;                // 0x3C  GUESS
    uint32_t unkStructPtr_40;                   // 0x40  GUESS
    uint32_t blockAreaInfoPtr_44;               // 0x44  GUESS
    void *blockUnitPtr_48;                      // 0x48  VERIFIED
    uint32_t unk_4C;                            // 0x4C  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cBlock, 0x50);

// Members without a known offset (virtual functions or plain names):
//   char5C, char60
