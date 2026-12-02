#include "monster.h"

 int calculate_monster_level(int base_level, int level_diff, int player_level)
{
    int monster_level = base_level;

    if (level_diff < base_level)
    { monster_level -= 1;}
    else if (level_diff > base_level)
    { monster_level += (level_depth - base_level) / 5;}

    if (player_level > base_level)
    { monster_level += (player_level - base_level) / 4;}

    int max_level = (base_level * 3) / 2;

    if (monster_level > max_level)
    { monster_level = max_level;}

    if (monster_level > 49)
    { monster_level = 49;}

    return monster_level;
}
int calculate_monster_speed(int base_speed, const Monster *monster);{
    int real_speed = base_speed;
    if (INT_SPEED = 1)
    {real_speed = base_speed + 1;}

    if (EXT_SPEED = 1)
    {real_speed = base_speed + 1;}

    if (EXT_SLOW = 1)
    {real_speed = base_speed - 1;}

    return real_speed;}
int calculate_monster_ac(int base_ac, const Monster *monster);

int calculate_monster_hp(int base_level, const Monster *monster); {
    int d8_roll = (rand() % 8) + 1;

    int max_health = (monster_level * d8_roll)  }

const MonsterDefinition monster_definitions[MONSTER_TYPE_COUNT] = {
    [MONSTER_GEARHULK] = {
    .name = "Gearhulk",
    .monster_class = CLASS_MAN_MADE,
}
}

