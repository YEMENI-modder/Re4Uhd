#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "R209_WORK_innerStruct30.h"
#include "cR209Door.h"

struct SCE_TASK;
struct cCoord;
struct cDataUnit;
struct cEmDoor;
struct cModel;
struct cObj;
struct cObj00;
struct cSat;

// size: 0x74C (from the allocation or memset size)
#pragma pack(push, 1)
struct R209_WORK_mb
{
    struct cEmWrap emWrap_0;                    // 0x0  VERIFIED
    uint32_t leaderIndex_C;                     // 0xC  VERIFIED
    uint8_t _pad_10[0x1C];
    struct cObj00 *obj00Ptr_2C;                 // 0x2C  VERIFIED
    struct R209_WORK_innerStruct30 emWrap_30[15];// 0x30  VERIFIED
    struct R209_WORK_innerStruct30 emWrap_2C4[2];// 0x2C4  VERIFIED
    uint32_t unk_31C[66];                       // 0x31C  GUESS  type not seen
    struct cEmDoor *emDoorPtr_424;              // 0x424  VERIFIED
    uint8_t _pad_428[0x4];
    struct cEmDoor *emDoorPtr_42C;              // 0x42C  VERIFIED
    struct cModel *emDoorPtr_430;               // 0x430  VERIFIED
    struct cModel *emDoorPtr_434;               // 0x434  VERIFIED
    uint32_t field_438;                         // 0x438  GUESS
    uint32_t field_43C;                         // 0x43C  VERIFIED
    uint32_t field_440;                         // 0x440  VERIFIED
    uint32_t field_444;                         // 0x444  GUESS
    struct cCoord *objGatlingPtr_448;           // 0x448  VERIFIED
    struct cCoord *ObjSmd_0x84_44C;             // 0x44C  VERIFIED
    struct cObj *ObjSmd_0x81_450;               // 0x450  VERIFIED
    struct cObj *ObjSmd_0x82_454;               // 0x454  VERIFIED
    struct cObj *ObjSmd_0x83_458;               // 0x458  VERIFIED
    struct cObj *ObjSmd_0xB2_45C;               // 0x45C  VERIFIED
    uint8_t *unk_weird_R209Main_shit_460;       // 0x460  LIKELY
    uint8_t _pad_464[0x1C];
    uint32_t flags_480[8];                      // 0x480  LIKELY
    uint32_t flags_4A0[4];                      // 0x4A0  GUESS  type not seen
    int32_t field_4B0;                          // 0x4B0  VERIFIED
    uint8_t _pad_4B4[0x2C];
    struct cDataUnit *dataUnit_r209s00_4E0;     // 0x4E0  VERIFIED
    uint8_t panel_field_4E4[4];                 // 0x4E4  GUESS
    uint32_t field_4E8[12];                     // 0x4E8  GUESS  type not seen
    uint32_t bowgun_state_mb_518;               // 0x518  VERIFIED
    uint32_t field_51C[2];                      // 0x51C  LIKELY
    uint32_t emWrapSlotIndex_524;               // 0x524  VERIFIED
    int32_t emWrapSlotIndex_528;                // 0x528  VERIFIED
    uint8_t _pad_52C[0x18];
    struct cSat *satPtr_544;                    // 0x544  VERIFIED
    struct cSat *satPtr_548;                    // 0x548  VERIFIED
    struct cSat *satPtr_54C;                    // 0x54C  VERIFIED
    struct cSat *satPtr_550;                    // 0x550  VERIFIED
    struct cSat *satPtr_554;                    // 0x554  VERIFIED
    uint8_t _pad_558[0x4];
    uint32_t SndHandleId_55C;                   // 0x55C  VERIFIED
    uint32_t SndHandleId_560;                   // 0x560  VERIFIED
    struct cEmWrap emWrap_564;                  // 0x564  VERIFIED
    struct cEmWrap emWrap_570;                  // 0x570  LIKELY
    struct cR209Door doorPtr_57C;               // 0x57C  LIKELY
    struct cR209Door doorPtr_5BC;               // 0x5BC  LIKELY
    struct cR209Door doorPtr_5FC;               // 0x5FC  LIKELY
    struct cR209Door doorPtr_63C;               // 0x63C  LIKELY
    struct cR209Door doorPtr_67C;               // 0x67C  VERIFIED
    struct cR209Door doorPtr_6BC;               // 0x6BC  VERIFIED
    struct cR209Door doorPtr_6FC;               // 0x6FC  VERIFIED
    struct SCE_TASK *task_RotateDoor_73C;       // 0x73C  VERIFIED
    uint32_t unk_740;                           // 0x740  MACHINE  no name in the listing
    uint32_t unk_744;                           // 0x744  MACHINE  no name in the listing
    uint32_t unk_748;                           // 0x748  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(R209_WORK_mb, 0x74C);
