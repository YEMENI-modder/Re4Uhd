#pragma once
#include "../bio4_types.h"

// size: 0x50 (at least, the real end is not known)
#pragma pack(push, 1)
struct cDataUnit
{
    uint32_t m_condition_0;                     // 0x0  VERIFIED  enum DATA_CONDITION
    uint32_t m_command_4;                       // 0x4  VERIFIED  enum DATA_COMMAND
    uint32_t m_err_8;                           // 0x8  VERIFIED
    uint8_t m_be_flag_C;                        // 0xC  GUESS
    uint8_t m_mode_D;                           // 0xD  VERIFIED
    uint8_t m_wait_E;                           // 0xE  GUESS
    uint8_t m_malloc_heap_F;                    // 0xF  VERIFIED  used as uint32_t, no room for it
    void *m_addr_10;                            // 0x10  VERIFIED
    void *m_arg_addr_14;                        // 0x14  VERIFIED
    void *m_malloc_addr_18;                     // 0x18  VERIFIED
    void *m_dest_addr_1C;                       // 0x1C  VERIFIED
    void *m_fix_addr_20;                        // 0x20  VERIFIED
    uint32_t m_size_24;                         // 0x24  VERIFIED
    uint8_t _pad_28[0x4];
    char m_name_2C[32];                         // 0x2C  VERIFIED
    int32_t m_id_4C;                            // 0x4C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cDataUnit, 0x50);
