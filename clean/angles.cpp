// Angles, in radians
#include "game.h"

const float PI     = 3.14159274f;
const float TWO_PI = 6.28318548f;

// Brings an angle into the range -pi to pi
float LIMIT_ANGLE(float angle)
{
    while (angle > PI)
        angle = (float)((double)angle - TWO_PI);
    while (angle < -PI)
        angle = (float)((double)angle + TWO_PI);
    return angle;
}

// How much to turn from one direction to another, the short way, at most `maxTurn`
float Muku2(float from, float to, float maxTurn)
{
    float turn = (float)((double)to - from);
    if (turn < 0)
        turn = (float)((double)turn + TWO_PI);

    if (turn >= PI)             // shorter to turn the other way
    {
        double back = (double)turn - TWO_PI;      // negative
        return -back < maxTurn ? (float)back : -maxTurn;
    }
    return turn < maxTurn ? turn : maxTurn;
}
