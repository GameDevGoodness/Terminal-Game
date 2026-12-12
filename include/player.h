#ifndef PLAYER_H
#define PLAYER_H

typedef char byte;

typedef struct
{
    unsigned short health;
    unsigned int gold;
    unsigned short shield;
    short armor;
    short dodge;
    double charge;
    double mana;
} Stats;

typedef struct
{
    byte strength;
    byte constitution;
    byte intelligence;
    byte faith;
    byte mana;
    byte dexterity;
    byte agility;
} Skills;

typedef struct
{

} Item;

typedef struct
{
    Item *items;
} Inventory;

typedef struct
{
    char name[19];
    Stats stats;
    Skills skills;
    Inventory inventory;
} Player;

#endif