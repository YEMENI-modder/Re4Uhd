#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct AdaMissionStart;
struct cModel;

// size: 0x180 (from the allocation or memset size)
#pragma pack(push, 1)
struct R518_WORK_mb
{
    struct cEmWrap EmWrap_0;                    // 0x0  VERIFIED
    uint8_t _pad_C[0xC];
    struct cEmWrap EmWrap_18;                   // 0x18  LIKELY
    struct cEmWrap EmWrap_24;                   // 0x24  LIKELY
    struct cEmWrap EmWrap_30[10];               // 0x30  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_A8[15];               // 0xA8  GUESS  element size not confirmed, so the count may be wrong
    struct cModel *SmdObjPtr_15C;               // 0x15C  VERIFIED
    uint8_t _pad_160[0x4];
    int16_t field_164;                          // 0x164  VERIFIED
    uint16_t field_166;                         // 0x166  GUESS
    float deltaTimeRelated_168;                 // 0x168  VERIFIED
    uint32_t SndHandleId_16C;                   // 0x16C  VERIFIED
    uint32_t SndHandleId_170;                   // 0x170  VERIFIED
    uint32_t SndHandleId_174;                   // 0x174  VERIFIED
    uint32_t SndHandleId_178;                   // 0x178  VERIFIED
    struct AdaMissionStart *AdaMissionStart_17C;// 0x17C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R518_WORK_mb, 0x180);
