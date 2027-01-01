#pragma once
#include "../bio4_types.h"

struct ACT_WORK;

// size: 0x48 (at least, the real end is not known)
#pragma pack(push, 1)
struct cActionButton
{
    uint32_t m_ot_0[15];                        // 0x0  LIKELY
    struct ACT_WORK *entryStart_3C;             // 0x3C  VERIFIED
    uint8_t m_num_40;                           // 0x40  VERIFIED
    uint8_t m_stop_flag_old_41;                 // 0x41  GUESS
    uint8_t m_active_flag_42;                   // 0x42  GUESS
    uint8_t _pad_43[0x1];
    uint32_t m_task_44;                         // 0x44  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cActionButton, 0x48);
