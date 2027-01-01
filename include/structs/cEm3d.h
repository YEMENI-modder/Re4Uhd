#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cEm;
struct cObjMissile;

// size: 0x6F0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm3d : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint8_t _pad_414[0x4];
    uint32_t TmpU32_418;                        // 0x418  GUESS
    uint8_t _pad_41C[0x258];
    float Sin_x_674;                            // 0x674  LIKELY
    float Sin_y_678;                            // 0x678  LIKELY
    float Sin_z_67C;                            // 0x67C  LIKELY
    Vec Vib_v_680;                              // 0x680  LIKELY
    Vec Spd_68C;                                // 0x68C  VERIFIED
    uint8_t _pad_698[0x18];
    Vec Patrol_pos_6B0;                         // 0x6B0  VERIFIED
    uint32_t Target_area_6BC;                   // 0x6BC  VERIFIED
    uint8_t Target_ck_6C0;                      // 0x6C0  GUESS
    uint8_t _pad_6C1[0x3];
    uint32_t Target_chg_6C4;                    // 0x6C4  GUESS  type not seen
    struct cEm *pTargetEm_6C8;                  // 0x6C8  VERIFIED
    uint32_t Se_id_6CC;                         // 0x6CC  VERIFIED
    float Se_wait_6D0;                          // 0x6D0  VERIFIED
    float Search_len_6D4;                       // 0x6D4  VERIFIED
    struct cObjMissile **pMissile_6D8;          // 0x6D8  LIKELY
    uint8_t _pad_6DC[0x10];
    float Fire_wait_6EC;                        // 0x6EC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm3d, 0x6F0);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setEmLocked
