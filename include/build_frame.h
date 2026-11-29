#ifndef BUILDFRAME_H
#define BUILDFRAME_H

#include "globals.h"
#include <wchar.h>

typedef struct
{
    wchar_t glyph;
} Cell;

typedef struct
{
    Cell Display[SCREEN_WIDTH][SCREEN_HEIGHT];
    Cell Board[BOARD_WIDTH][BOARD_HEIGHT];
    Cell Stat[STAT_WIDTH][STAT_HEIGHT];
    Cell Inventory[INVENTORY_SUMMARY_WIDTH][INVENTORY_SUMMARY_HEIGHT];
    Cell Dialogue[DIALOGUE_WIDTH][DIALOGUE_HEIGHT];
    Cell ClassAbility[ABILITY_WIDTH][ABILITY_HEIGHT];
    Cell Ability1[ABILITY_WIDTH][ABILITY_HEIGHT];
    Cell Ability2[ABILITY_WIDTH][ABILITY_HEIGHT];
    Cell Ability3[ABILITY_WIDTH][ABILITY_HEIGHT];
} Window;

void displayFrame(Window);

#endif