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
    Cell Display[SCREEN_HEIGHT][SCREEN_WIDTH];
    Cell Board[BOARD_HEIGHT][BOARD_WIDTH];
    Cell Stat[STAT_HEIGHT][STAT_WIDTH];
    Cell Inventory[INV_SUM_HEIGHT][INV_SUM_WIDTH];
    Cell Dialogue[DIALOGUE_HEIGHT][DIALOGUE_WIDTH];
    Cell ClassAbility[ABILITY_HEIGHT][ABILITY_WIDTH];
    Cell Ability1[ABILITY_HEIGHT][ABILITY_WIDTH];
    Cell Ability2[ABILITY_HEIGHT][ABILITY_WIDTH];
    Cell Ability3[ABILITY_HEIGHT][ABILITY_WIDTH];
} Window;

void displayFrame(Window);

#endif