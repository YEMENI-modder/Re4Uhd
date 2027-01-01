// Random numbers
#include "game.h"

// One step of the generator. Both halves of `Random` are mixed.
static uint8_t Next()
{
    uint8_t half = (uint8_t)(Random >> 1);
    uint8_t high = (uint8_t)(half + (Random >> 8));
    uint16_t next = (uint16_t)(high << 8 | half);

    if (next == Random)         // would get stuck on this number
        next += 0x101;
    Random = next;
    return next >> 8;
}

// 0 to 255
uint8_t Rnd()
{
    return Next();
}

// 1.0 to 2.0, made by filling the bits of a float with three random bytes
static float RandomOneToTwo()
{
    uint32_t low = Next(), middle = Next(), high = Next();
    union { uint32_t bits; float value; } number;
    number.bits = 0x3F800000 | (high & 0x7F) << 16 | middle << 8 | low;
    return number.value;
}

// 0.0 to 1.0
float fRand0_1()
{
    return (float)((double)RandomOneToTwo() - 1.0);
}

// -1.0 to 1.0
float fRand1_1()
{
    return (float)((double)RandomOneToTwo() * 2.0 - 3.0);
}
