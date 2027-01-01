#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cR209Door.h"

struct cCoord;
struct cDataUnit;
struct cEmDoor;
struct cObj;
struct cObj00;
struct cSat;

// size: 0x74C (from the allocation or memset size)
#pragma pack(push, 1)
struct R232_WORK_mb
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    uint32_t leaderIndex_C;                     // 0xC  VERIFIED
    uint8_t _pad_10[0x1C];
    struct cObj00 *obj00Ptr_2C;                 // 0x2C  VERIFIED
    void *emWrap_30;                            // 0x30  LIKELY
    uint8_t _pad_34[0x3F0];
    struct cEmDoor *emDoorPtr_424;              // 0x424  VERIFIED
    uint8_t _pad_428[0x4];
    struct cEmDoor *emDoorPtr_42C;              // 0x42C  VERIFIED
    struct cEmDoor *emDoorPtr_430;              // 0x430  VERIFIED
    struct cEmDoor *emDoorPtr_434;              // 0x434  VERIFIED
    uint32_t field_438;                         // 0x438  GUESS
    uint32_t field_43C;                         // 0x43C  VERIFIED
    uint32_t field_440;                         // 0x440  VERIFIED
    uint8_t _pad_444[0x4];
    struct cCoord *objGatlingPtr_448;           // 0x448  VERIFIED
    struct cCoord *ObjSmd_0x84_44C;             // 0x44C  VERIFIED
    struct cObj *ObjSmd_0x81_450;               // 0x450  VERIFIED
    struct cObj *ObjSmd_0x82_454;               // 0x454  VERIFIED
    struct cObj *ObjSmd_0x83_458;               // 0x458  VERIFIED
    struct cObj *ObjSmd_0xB2_45C;               // 0x45C  VERIFIED
    uint8_t *unk_weird_R209Main_shit_460;       // 0x460  LIKELY
    uint8_t _pad_464[0x7C];
    struct cDataUnit *dataUnit_r209s00_4E0;     // 0x4E0  VERIFIED
    uint8_t panel_field_4E4[4];                 // 0x4E4  GUESS
    uint32_t field_4E8[12];                     // 0x4E8  GUESS  type not seen
    uint32_t bowgun_state_mb_518;               // 0x518  GUESS
    uint32_t field_51C[10];                     // 0x51C  GUESS  type not seen
    struct cSat *satPtr_544;                    // 0x544  VERIFIED
    struct cSat *satPtr_548;                    // 0x548  VERIFIED
    struct cSat *satPtr_54C;                    // 0x54C  VERIFIED
    struct cSat *satPtr_550;                    // 0x550  VERIFIED
    struct cSat *satPtr_554;                    // 0x554  VERIFIED
    uint8_t _pad_558[0x4];
    uint32_t SndHandleId_55C;                   // 0x55C  VERIFIED
    uint32_t SndHandleId_560;                   // 0x560  VERIFIED
    uint8_t _pad_564[0x18];
    struct cR209Door doorPtr_57C;               // 0x57C  LIKELY
    struct cR209Door doorPtr_5BC;               // 0x5BC  LIKELY
    struct cR209Door doorPtr_5FC;               // 0x5FC  LIKELY
    struct cR209Door doorPtr_63C;               // 0x63C  LIKELY
    struct cR209Door doorPtr_67C;               // 0x67C  LIKELY
    struct cR209Door doorPtr_6BC;               // 0x6BC  LIKELY
    struct cR209Door doorPtr_6FC;               // 0x6FC  LIKELY
    uint8_t _pad_73C[0x10];
};
#pragma pack(pop)
BIO4_SIZE(R232_WORK_mb, 0x74C);
