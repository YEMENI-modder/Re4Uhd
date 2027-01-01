#pragma once
// Basic types. All structs are for the 32-bit build (4-byte pointers) and are packed,
// with explicit padding, so that every field sits at its real offset.
#include <stdint.h>
#pragma pack(push, 1)
struct Vec { float x, y, z; };
struct SVec { int16_t x, y, z; };
struct Quaternion { float x, y, z, w; };
typedef float Mtx[3][4];
typedef float Mtx44[4][4];
struct GXColor { uint8_t r, g, b, a; };
struct GXColorS10 { int16_t r, g, b, a; };
struct CritSec { uint32_t data[6]; };
struct m128 { float f[4]; };
#pragma pack(pop)
#define BIO4_SIZE(type, size) static_assert(sizeof(type) == (size), #type " has the wrong size")
