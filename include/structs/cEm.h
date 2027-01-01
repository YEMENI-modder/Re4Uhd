#pragma once
#include "../bio4_types.h"
#include "cModel.h"
#include "cDmgInfo.h"
#include "YARARE_INFO.h"

// size: 0x408 (from where derived classes start)
#pragma pack(push, 1)
struct cEm : cModel
{
    int16_t hp_324;                             // 0x324  VERIFIED
    int16_t hp_max_326;                         // 0x326  VERIFIED
    struct cDmgInfo m_DmgInfo_328;              // 0x328  VERIFIED
    struct YARARE_INFO yarare_344;              // 0x344  VERIFIED
    float l_pl_378;                             // 0x378  VERIFIED
    float l_sub_37C;                            // 0x37C  LIKELY
    uint32_t *pFile_380;                        // 0x380  VERIFIED
    void *pFile2_384;                           // 0x384  VERIFIED
    Vec target_offset0_388;                     // 0x388  VERIFIED
    uint8_t target_parts0_394;                  // 0x394  VERIFIED
    uint8_t set_395;                            // 0x395  VERIFIED
    uint16_t emunk_396;                         // 0x396  GUESS  type not seen
    uint32_t sce_func_398;                      // 0x398  GUESS
    uint8_t emunk_39C[4];                       // 0x39C  LIKELY  from re4_tweaks
    uint8_t emListIndex_3A0;                    // 0x3A0  VERIFIED
    uint8_t emunk_field_3A1;                    // 0x3A1  LIKELY  type not seen; same in re4_tweaks
    uint8_t emunk_3A2[2];                       // 0x3A2  LIKELY  from re4_tweaks
    Vec motionMove2Vec_3A4;                     // 0x3A4  VERIFIED
    Vec Catch_at_adj_3B0;                       // 0x3B0  VERIFIED
    float Catch_dir_3BC;                        // 0x3BC  VERIFIED
    struct cEm *pEmCatch_3C0;                   // 0x3C0  VERIFIED
    uint8_t RckStat_3C4;                        // 0x3C4  VERIFIED
    int8_t RckMy_3C5;                           // 0x3C5  VERIFIED
    int8_t RckTo_3C6;                           // 0x3C6  VERIFIED
    int8_t RckNear_3C7;                         // 0x3C7  VERIFIED
    int8_t RckRno_3C8;                          // 0x3C8  LIKELY  from re4_tweaks
    uint8_t RckPad0_3C9;                        // 0x3C9  GUESS
    uint8_t emunk_3CA[2];                       // 0x3CA  LIKELY  from re4_tweaks
    uint32_t m_StatusFlag_3CC;                  // 0x3CC  LIKELY  same in re4_tweaks
    uint32_t flag_3D0;                          // 0x3D0  VERIFIED
    float Guard_r_3D4;                          // 0x3D4  VERIFIED
    uint8_t characterNum_3D8;                   // 0x3D8  VERIFIED
    int8_t Item_eff_3D9;                        // 0x3D9  VERIFIED
    uint8_t emunk_3DA[4];                       // 0x3DA  LIKELY  from re4_tweaks
    uint16_t Item_id_3DE;                       // 0x3DE  VERIFIED  used as uint32_t, no room for it
    uint16_t Item_num_3E0;                      // 0x3E0  VERIFIED  used as uint32_t, no room for it
    uint16_t Item_flg_3E2;                      // 0x3E2  VERIFIED
    uint16_t Auto_item_flg_3E4;                 // 0x3E4  VERIFIED
    uint8_t emunk_3E6[2];                       // 0x3E6  LIKELY  from re4_tweaks
    uint8_t flags_3E8;                          // 0x3E8  GUESS
    uint8_t _pad_3E9[0x3];
    Vec emunk_field_3EC;                        // 0x3EC  LIKELY
    Vec target_offset1_3F8;                     // 0x3F8  VERIFIED
    int32_t target_parts1_404;                  // 0x404  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm, 0x408);

// Members without a known offset (virtual functions or plain names):
//   __vftable, beginEvent, cUnit_dtor, endEvent, matUpdate, move, setItem, setNoItem, setNoSuspend
