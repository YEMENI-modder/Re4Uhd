#pragma once
#include "../bio4_types.h"
#include "cEmControl.h"
#include "cEmRouteRun.h"
#include "cEmWrap.h"

struct cObj;

// size: 0x2594 (from the allocation or memset size)
#pragma pack(push, 1)
struct R30B_WORK_mb
{
    struct cObj *ObjSmd_0;                      // 0x0  VERIFIED
    struct cObj *ObjSmd_4;                      // 0x4  VERIFIED
    struct cObj *ObjSmd_8;                      // 0x8  VERIFIED
    uint32_t EmControl_C;                       // 0xC  GUESS  used as cEmControl, no room for it
    struct cEmControl EmControl_10;             // 0x10  LIKELY
    uint8_t _pad_12C[0x118];
    struct cEmControl EmControl_244;            // 0x244  LIKELY
    struct cEmControl EmControl_360;            // 0x360  LIKELY
    uint8_t _pad_47C[0x7C4];
    struct cEmRouteRun RouteRun_C40[11];        // 0xC40  GUESS  element size not confirmed, so the count may be wrong
    struct cEmControl RouteExec_1874[11];       // 0x1874  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_24A8[4];              // 0x24A8  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_24D8[3];              // 0x24D8  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_24FC[2];              // 0x24FC  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_2514;                 // 0x2514  LIKELY
    struct cEmWrap EmWrap_2520;                 // 0x2520  LIKELY
    uint32_t struct_252C;                       // 0x252C  GUESS  type not seen
    uint8_t _pad_2530[0x50];
    uint32_t field_2580;                        // 0x2580  GUESS
    float field_2584;                           // 0x2584  VERIFIED
    uint32_t field_2588;                        // 0x2588  VERIFIED
    uint8_t bgm_playing_258C;                   // 0x258C  GUESS
    uint8_t _pad_258D[0x7];
};
#pragma pack(pop)
BIO4_SIZE(R30B_WORK_mb, 0x2594);
