#pragma once
#include "../bio4_types.h"

struct cDvdQueue;

// size: 0x3018 (at least, the real end is not known)
#pragma pack(push, 1)
struct cDvd
{
    uint8_t _pad_0[0x4];
    struct cDvdQueue *pCur_queue_4;             // 0x4  VERIFIED
    struct cDvdQueue *pQueue_list_8;            // 0x8  VERIFIED
    uint8_t _pad_C[0x2FF6];
    uint16_t unk_3002;                          // 0x3002  GUESS  type not seen
    uint8_t _pad_3004[0xC];
    uint32_t dvdDriveStatus_3010;               // 0x3010  VERIFIED
    uint8_t numActiveQueues_3014;               // 0x3014  GUESS
    uint8_t discChange_3015;                    // 0x3015  GUESS
    uint8_t _pad_3016[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cDvd, 0x3018);

// Members without a known offset (virtual functions or plain names):
//   queues
