#ifndef BUILDFRAME_H
#define BUILDFRAME_H

#include "globals.h"
#include <wchar.h>

typedef struct
{
    wchar_t glyph;
    char state; // temp
} Cell;

typedef struct
{
    wchar_t Display[SCREEN_HEIGHT][SCREEN_WIDTH];
    Cell Board[BOARD_HEIGHT][BOARD_WIDTH];
    wchar_t Stat[STAT_HEIGHT][STAT_WIDTH];
    wchar_t Inventory[INV_SUM_HEIGHT][INV_SUM_WIDTH];
    wchar_t Dialogue[DIALOGUE_HEIGHT][DIALOGUE_WIDTH];
    wchar_t ClassAbility[ABILITY_HEIGHT][ABILITY_WIDTH];
    wchar_t Ability1[ABILITY_HEIGHT][ABILITY_WIDTH];
    wchar_t Ability2[ABILITY_HEIGHT][ABILITY_WIDTH];
    wchar_t Ability3[ABILITY_HEIGHT][ABILITY_WIDTH];
} Window;

void displayFrame(Window);

#endif