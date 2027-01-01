#pragma once
#include "../bio4_types.h"
#include "LifeMeter.h"
#include "BulletInfo.h"
#include "CountDown.h"
#include "COUNT_DOWN_SAVE.h"
#include "ActionButton.h"

// size: 0xC4 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct Cockpit
{
    struct LifeMeter m_LifeMeter_0;             // 0x0  LIKELY
    struct BulletInfo m_BlltInfo_6C;            // 0x6C  VERIFIED
    Vec m_pos_std_80;                           // 0x80  LIKELY  from re4_tweaks
    Vec m_pos_wide_8C;                          // 0x8C  LIKELY  from re4_tweaks
    struct CountDown m_CountDown_98;            // 0x98  VERIFIED
    struct COUNT_DOWN_SAVE m_Save_AC;           // 0xAC  LIKELY
    uint8_t _pad_BC[0x1];
    struct ActionButton m_ActBttn_BD;           // 0xBD  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(Cockpit, 0xC4);
