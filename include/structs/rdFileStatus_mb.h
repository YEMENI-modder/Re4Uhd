#pragma once
#include "../bio4_types.h"

struct LFSChunk_mb;

// size: 0x248 (at least, the real end is not known)
#pragma pack(push, 1)
struct rdFileStatus_mb
{
    uint32_t filePath_0[130];                   // 0x0  LIKELY  type not seen
    uint32_t fileHandle_208;                    // 0x208  VERIFIED
    uint32_t lfsSizeDecompressed_20C;           // 0x20C  VERIFIED
    uint32_t field_210;                         // 0x210  GUESS
    uint32_t numBytesRead_214;                  // 0x214  LIKELY
    uint32_t unk_218[2];                        // 0x218  GUESS  type not seen
    struct rdFileStatus_mb *nextStruct_220;     // 0x220  VERIFIED
    uint8_t _pad_224[0x4];
    uint32_t fileCS_228;                        // 0x228  GUESS  type not seen
    uint8_t _pad_22C[0x14];
    uint16_t lfsChunkCount_240;                 // 0x240  VERIFIED
    uint8_t _pad_242[0x2];
    struct LFSChunk_mb *lfsChunkHeaders_244;    // 0x244  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(rdFileStatus_mb, 0x248);
