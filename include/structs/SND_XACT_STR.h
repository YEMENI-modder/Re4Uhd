#pragma once
#include "../bio4_types.h"

// size: 0x2C (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_XACT_STR
{
    uint32_t Params_0;                          // 0x0  LIKELY  enum XACT_STREAMING_PARAMETERS
    uint8_t _pad_4[0x18];
    void *WaveBank_1C;                          // 0x1C  LIKELY
    uint32_t FileLength_20;                     // 0x20  VERIFIED
    void *FileData_24;                          // 0x24  VERIFIED
    uint32_t SoundBank_28;                      // 0x28  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SND_XACT_STR, 0x2C);
