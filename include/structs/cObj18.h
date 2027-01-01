#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;
struct cObjChain;

// size: 0x3A8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj18 : cObj
{
    uint32_t be_flag_32C;                       // 0x32C  GUESS
    uint8_t _pad_330[0xC];
    struct cEm *pEm_oya_33C;                    // 0x33C  VERIFIED
    uint32_t oya_parts_340;                     // 0x340  VERIFIED
    float oya_hokan_344;                        // 0x344  LIKELY
    float oya_hokan_add_348;                    // 0x348  LIKELY
    uint8_t _pad_34C[0x14];
    Mtx hokan_mat_360;                          // 0x360  LIKELY
    uint8_t _pad_390[0x4];
    uint32_t obj18_type_394;                    // 0x394  VERIFIED  enum OBJ18_TYPE
    uint32_t CommonFlag_398;                    // 0x398  VERIFIED  enum EvtCommonFlag
    struct cObjChain *pObjChain_39C;            // 0x39C  LIKELY
    uint32_t ObjChainFlagCommon_3A0;            // 0x3A0  GUESS  type not seen
    uint32_t NameMod_3A4;                       // 0x3A4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cObj18, 0x3A8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
