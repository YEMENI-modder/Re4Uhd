#pragma once
#include "../bio4_types.h"
#include "c9puzzle_20e.h"
#include "cFence20e.h"

struct cEmRack;

// size: 0x2A4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R20E_WORK_mb
{
    uint8_t _pad_0[0x14];
    struct c9puzzle_20e puzzle_14;              // 0x14  LIKELY
    float ObjSmd_0x16_posY_21C;                 // 0x21C  VERIFIED
    uint8_t _pad_220[0xC];
    struct cFence20e fences_22C[3];             // 0x22C  GUESS  element size not confirmed, so the count may be wrong
    struct cEmRack *emRackPtr_298;              // 0x298  VERIFIED
    uint8_t espCoreKind_29C;                    // 0x29C  VERIFIED
    uint8_t _pad_29D[0x3];
    uint32_t SndHandleId_2A0;                   // 0x2A0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R20E_WORK_mb, 0x2A4);
