// Enemies: spawn lists, deaths and counting
#include "game.h"

// The Ganado ids are 0x10 to 0x20 and 0x40 to 0x4F, without 0x4B and 0x4E
bool IsGanado(int id)
{
    if (id == 0x4B || id == EM_CANNON)
        return false;
    return (id >= 0x10 && id <= 0x20) || (id >= 0x40 && id <= 0x4F);
}

// Records the death, so that the enemy does not come back in this room
void EmSetDie(Enemy *enemy)
{
    enemy->motionFlags &= ~0x2000000u;

    if (pG->enemyList >= 0)
        pG->deadEnemies[pG->enemyList][enemy->listIndex / 32] |= 0x80000000u >> (enemy->listIndex % 32);
}

const int MAX_KILLS = 9999;

void EmSetDieCnt(Enemy *)
{
    if (++pG->chapterKills > MAX_KILLS)
        pG->chapterKills = MAX_KILLS;
    if (++pG->totalKills > MAX_KILLS)
        pG->totalKills = MAX_KILLS;
}

// Is every enemy that the list spawned in this room dead?
int EmRoomAllDieCk()
{
    const uint8_t SPAWNED = 2, DEAD = 0x80;

    for (const SpawnEntry &entry : pG->spawnList)
    {
        bool isEnemy = entry.enemy >= 0x10;
        if (isEnemy && entry.room == pG->room && (entry.flags & SPAWNED) && !(entry.flags & DEAD))
            return false;
    }
    return true;
}

// The living enemy that came from an entry of the spawn list, or 0
Enemy *GetEmPtrFromList(uint32_t entry)
{
    if (entry == 0xFF)
        return 0;

    for (uint32_t i = 0; i < EmMgr.count; i++)
    {
        Enemy *enemy = EmMgr.at(i);
        if (enemy->exists() && enemy->listIndex == (uint8_t)entry)
            return enemy;
    }
    return 0;
}

// Counts active enemies. With lastId -1, only `firstId`.
uint32_t SceCountEmAlive(int firstId, int lastId)
{
    if (lastId == -1)
        lastId = firstId;

    uint32_t count = 0;
    for (uint32_t i = 0; i < EmMgr.count; i++)
    {
        Enemy *enemy = EmMgr.at(i);
        if (enemy->id >= firstId && enemy->id <= lastId && enemy->exists() && enemy->isActive())
            count++;
    }
    return count;
}
