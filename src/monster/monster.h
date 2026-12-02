#ifndef MONSTER_H
#define MONSTER_H
#include <stdio.h>
#include <stdbool.h>
//Attack framework
typedef struct {
    const char *name;
    int min_damage;
    int max_damage;
} Attack;

// Monster types
typedef enum {
    MONSTER_GEARHULK,
    MONSTER_TYPE_COUNT
} MonsterType;

// Monster classes
typedef enum {
    CLASS_CONSTRUCT,
    CLASS_HUMANOID,
    CLASS_ANIMAL,
} MonsterClass;

// Special conditions
typedef struct {
    const char *name;

    int hp_multiplier;
    int ac_modifier;
    int mr_modifier;
    int speed_modifier;

} MonsterCondition;

//Monster Definitions
typedef struct {
    const char *name; 

    MonsterClass monster_class;
    int difficulty;
    int base_level;
    int base_xp;
    int base_speed;
    int base_ac;
    int base_mr;
    int alignment;
    bool genocidable;
    int weight;
    int nutrition;
    int size;
    int resistances;
    int res_conveyed;
    Attack *attacks;
    int attack_count;
} MonsterDefinition;

// Specific monster stuff
typedef struct {
    MonsterType type;

    int x;
    int y;

    int monster_level;
    int health;
    int max_health;
    int real_speed;
    int real_ac;
    int real_mr;
    int condition;
} Monster;
#endif

 int calculate_monster_level(int base_level, int level_diff, int player_level)