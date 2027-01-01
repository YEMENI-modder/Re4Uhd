#pragma once
#include "../bio4_types.h"

struct OSModuleHeader;
struct ROOM_SAVE_DATA;
struct ROOM_SAVE_HEAD;

// size: 0x28 (at least, the real end is not known)
#pragma pack(push, 1)
struct cRoomData
{
    uint16_t unk_0;                             // 0x0  MACHINE  no name in the listing
    uint16_t unk_2;                             // 0x2  MACHINE  no name in the listing
    uint16_t unk_4;                             // 0x4  MACHINE  no name in the listing
    uint16_t unk_6;                             // 0x6  MACHINE  no name in the listing
    uint8_t _pad_8[0x4];
    uint16_t m_CtrlFlag_C;                      // 0xC  LIKELY  same in re4_tweaks
    uint16_t m_RoomNo_E;                        // 0xE  LIKELY  from re4_tweaks
    struct OSModuleHeader *m_pModule_10;        // 0x10  VERIFIED
    void *m_pModule_bss_14;                     // 0x14  VERIFIED
    void *m_pModule_bss_bak_18;                 // 0x18  VERIFIED
    struct ROOM_SAVE_HEAD *m_pRoomSaveHead_1C;  // 0x1C  VERIFIED
    struct ROOM_SAVE_DATA *m_pRoomSaveData_20;  // 0x20  VERIFIED
    uint16_t m_RelNo_24;                        // 0x24  VERIFIED
    uint8_t _pad_26[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cRoomData, 0x28);

// Members without a known offset (virtual functions or plain names):
//   m_RoomNum, m_SaveNum
