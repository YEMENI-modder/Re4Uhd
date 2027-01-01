// Adaptive difficulty. The game counts points from 0 to 10999 and turns them into a level from 0 to 10.
// The level changes damage (damage.cpp), drops (drops.cpp) and how hard it is to shake off a grab (player.cpp).
#include "game.h"

const int MAX_POINTS = 10999;

static int PointsFor(int event)
{
    switch (event)
    {
        case POINT_DIED:             return -1200;
        case POINT_PLAYER_HIT:       return -400;
        case POINT_PLAYER_BIG_HIT:   return -500;
        case POINT_MISS_HANDGUN:     return -5;
        case POINT_MISS_SHOTGUN:
        case POINT_MISS_MACHINE_GUN: return -1;
        case POINT_MISS_GRENADE:     return -25;
        case POINT_MISS_RIFLE:       return -50;
        case POINT_CRITICAL_HIT:
        case POINT_DODGED:           return 50;
        case POINT_HEALED:
        case POINT_TIME:             return 1;
        case POINT_ENEMY_BIG_HIT:    return 2;
        case POINT_ENEMY_DIED:       return 75;
        default:                     return 0;
    }
}

// Points move toward the middle: gains are smaller at high levels, and losses are smaller at low levels
static float Weight(int points)
{
    static const float gain[11] = { 1.5f,  1.4f, 1.3f,  1.2f, 1.1f,  1.0f, 0.9f, 0.8f, 0.7f, 0.6f, 0.5f };
    static const float loss[11] = { 0.75f, 0.8f, 0.85f, 0.9f, 0.95f, 1.0f, 1.1f, 1.2f, 1.3f, 1.5f, 2.0f };

    int level = pG->difficultyPoints / 1000;
    if (level > 10)
        level = 10;

    float weight = points > 0 ? gain[level] : loss[level];
    if (pG->difficulty <= EASY)
        weight = (float)((double)weight * (points > 0 ? 2.5 : 1.5));
    return weight;
}

static void ApplyFixedPoints()
{
    int &points = pG->difficultyPoints;

    if (pG->systemFlags & ASSIGNMENT_ADA)
        points = (pSys->language == ENGLISH || pG->room == ROOM_R40E) ? 6500 : 4500;
    if (pG->systemFlags & PRO_MODE)
        points = MAX_POINTS;
    if (pG->shootingMode)
        points = MAX_POINTS;
    if (pG->difficulty > EASY && points < 1000)
        points = 1000;

    if (pG->systemFlags & EXTRA_MODES)
    {
        switch (pG->room)
        {
            case ROOM_R400: case 0x401:
                if (pSys->language != ENGLISH)
                    points = 5500;
                break;
            case ROOM_R402:
                points = 5500;
                break;
            case ROOM_R403: case ROOM_R404:
                points = 4500;
                break;
        }
    }
}

static int LevelFromPoints()
{
    if (pG->systemFlags & EXTRA_MODES)
        return pG->difficultyPoints / 1000;

    switch (pG->difficulty)
    {
        case VERY_EASY:    return pG->difficultyPoints / 2750;      // never above 3
        case EASY:         return pG->difficultyPoints / 1834;      // never above 5
        case PROFESSIONAL: return 10;
        default:           return pG->difficultyPoints / 1000;
    }
}

void GameAddPoint(int event)
{
    int points = PointsFor(event);

    if (event == POINT_TIME)
    {
        pG->difficultyPoints += points;
    }
    else if (event != POINT_UPDATE)
    {
        double rounding = points > 0 ? 0.5 : -0.5;
        pG->difficultyPoints += (int)((points + rounding) * Weight(points));

        if (event == POINT_DIED && pG->difficulty == VERY_EASY)
            pG->difficultyPoints = 0;
    }

    if (pG->difficultyPoints > MAX_POINTS)
        pG->difficultyPoints = MAX_POINTS;
    if (pG->difficultyPoints < 0)
        pG->difficultyPoints = 0;

    ApplyFixedPoints();
    pG->difficultyLevel = (uint8_t)LevelFromPoints();
}

// Starting points. mode 0: main game, 1: Assignment Ada, 2: Mercenaries
void GamePointInit(uint32_t mode)
{
    bool english = pSys->language == ENGLISH;
    int points;

    if (mode == 1)
        points = english ? 6500 : 4500;
    else if (mode == 2)
        points = (pG->room == ROOM_R403 || pG->room == ROOM_R404) ? 4500 : 5500;
    else if (pG->difficulty == VERY_EASY)
        points = 0;
    else if (pG->difficulty == EASY)
        points = 4500;
    else if (pG->difficulty == PROFESSIONAL)
        points = MAX_POINTS;
    else
        points = english ? 5500 : 3500;

    pG->difficultyPoints = points;
    GameAddPoint(POINT_UPDATE);
}

// Before a boss: at least 5500 points, so that the fight is not too easy. Saved with the checkpoint.
void GamePointBossReset()
{
    if (pG->systemFlags & (EXTRA_MODES | AFTER_CONTINUE))
        return;
    if (pG->difficulty <= EASY)
        return;

    if (pG->difficultyPoints < 5500)
        pG->difficultyPoints = 5500;
    pSaveData->state->difficultyPoints = pG->difficultyPoints;
}
