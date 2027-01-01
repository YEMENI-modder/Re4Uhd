#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "CAMERA.h"

struct TexRenderMng;
struct cCoord;
struct cDataUnit;
struct cEmHit;
struct cEmRock;
struct cModel;
struct cObjScr;

// size: 0x2D0 (from the allocation or memset size)
#pragma pack(push, 1)
struct R300_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct TexRenderMng *texRenderMgr_4;        // 0x4  VERIFIED
    uint8_t _pad_8[0xF0];
    struct cEmWrap emWrap_F8;                   // 0xF8  LIKELY
    struct cEmWrap emWrap_104;                  // 0x104  LIKELY
    struct cCoord *ObjSmdPtr_110;               // 0x110  VERIFIED
    struct cModel *ObjSmdPtr_114;               // 0x114  VERIFIED
    Vec angle_mb_118;                           // 0x118  VERIFIED
    struct cEmRock *emRockPtr_124;              // 0x124  VERIFIED
    Vec field_128;                              // 0x128  VERIFIED
    float deltaTimeRelated_134;                 // 0x134  VERIFIED
    float deltaTimeRelated_138;                 // 0x138  VERIFIED
    float field_13C;                            // 0x13C  VERIFIED
    float field_140;                            // 0x140  VERIFIED
    struct CAMERA CameraBackup_144;             // 0x144  VERIFIED
    struct cEmHit *emHitPtr_23C;                // 0x23C  VERIFIED
    uint8_t _pad_240[0x4];
    Vec laserRelated_244;                       // 0x244  VERIFIED
    Vec laserRelated_250;                       // 0x250  VERIFIED
    float randomTimer_25C;                      // 0x25C  VERIFIED
    float field_260;                            // 0x260  VERIFIED
    struct cEmWrap emWrap_264;                  // 0x264  LIKELY
    struct cObjScr *SmdObj_0x42_posY_270;       // 0x270  VERIFIED
    uint32_t SndHandleId_274;                   // 0x274  VERIFIED
    uint32_t SndHandleId_278;                   // 0x278  VERIFIED
    uint8_t _pad_27C[0x4];
    Vec playerPos_280;                          // 0x280  VERIFIED
    uint32_t SndId_28C;                         // 0x28C  VERIFIED
    struct cDataUnit *data_pl1700_bin_290;      // 0x290  VERIFIED
    struct cDataUnit *data_pl1700_tpl_294;      // 0x294  VERIFIED
    struct cDataUnit *data_pl1701_bin_298;      // 0x298  VERIFIED
    struct cDataUnit *data_pl1701_tpl_29C;      // 0x29C  VERIFIED
    struct cDataUnit *data_pl17rh00_bin_2A0;    // 0x2A0  VERIFIED
    struct cDataUnit *data_pl17lh00_bin_2A4;    // 0x2A4  VERIFIED
    struct cDataUnit *data_pl17rh00_tpl_2A8;    // 0x2A8  VERIFIED
    uint8_t _pad_2AC[0x24];
};
#pragma pack(pop)
BIO4_SIZE(R300_WORK_mb, 0x2D0);
