#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cModel;

// size: 0x3B8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjLadder : cObj
{
    uint32_t be_flag_32C;                       // 0x32C  VERIFIED
    uint32_t Status_330;                        // 0x330  GUESS
    uint32_t pSat_334;                          // 0x334  GUESS  type not seen
    int32_t Ladder_num_338;                     // 0x338  VERIFIED
    uint8_t _pad_33C[0x4];
    Vec St_pos_340;                             // 0x340  VERIFIED
    float St_dir_34C;                           // 0x34C  GUESS
    int32_t Climb_wait_350;                     // 0x350  VERIFIED
    int32_t Reset_wait_354;                     // 0x354  VERIFIED
    int32_t Down_wait_358;                      // 0x358  VERIFIED
    struct cModel *pHosei_35C;                  // 0x35C  VERIFIED
    int8_t Cam_no_360;                          // 0x360  LIKELY
    uint8_t _pad_361[0x3];
    uint16_t *mot_tbl_364;                      // 0x364  VERIFIED
    uint8_t _pad_368[0x14];
    uint32_t unk_37C;                           // 0x37C  MACHINE  no name in the listing
    uint32_t unk_380;                           // 0x380  MACHINE  no name in the listing
    uint32_t unk_384;                           // 0x384  MACHINE  no name in the listing
    uint8_t _pad_388[0x4];
    uint32_t unk_38C;                           // 0x38C  MACHINE  no name in the listing
    uint32_t unk_390;                           // 0x390  MACHINE  no name in the listing
    uint8_t _pad_394[0x4];
    uint32_t unk_398;                           // 0x398  MACHINE  no name in the listing
    uint8_t _pad_39C[0x4];
    uint32_t unk_3A0;                           // 0x3A0  MACHINE  no name in the listing
    uint8_t _pad_3A4[0x10];
    uint8_t Etc_no_3B4;                         // 0x3B4  LIKELY
    uint8_t _pad_3B5[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cObjLadder, 0x3B8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, setNoSuspend
