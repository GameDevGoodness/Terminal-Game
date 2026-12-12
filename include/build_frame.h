#ifndef BUILDFRAME_H
#define BUILDFRAME_H

#include "player.h"
#include <wchar.h>

#define SCREEN_WIDTH 137 // In Wide Chars
#define SCREEN_HEIGHT 34 // In Wide Chars

#define BOARD_WIDTH 110
#define BOARD_HEIGHT 24

#define STAT_WIDTH 25
#define STAT_HEIGHT 11

#define INV_SUM_WIDTH 25
#define INV_SUM_HEIGHT 12

#define DIALOGUE_WIDTH 36
#define DIALOGUE_HEIGHT 7

#define ABILITY_WIDTH 25
#define ABILITY_HEIGHT 7

typedef struct
{
    wchar_t glyph;
    char state; // temp
} Cell;

typedef struct
{
    wchar_t Display[SCREEN_HEIGHT][SCREEN_WIDTH];
    Cell Board[BOARD_HEIGHT][BOARD_WIDTH];
    wchar_t Stats[STAT_HEIGHT][STAT_WIDTH];
    wchar_t Inventory[INV_SUM_HEIGHT][INV_SUM_WIDTH];
    wchar_t Dialogue[DIALOGUE_HEIGHT][DIALOGUE_WIDTH];
    wchar_t ClassAbility[ABILITY_HEIGHT][ABILITY_WIDTH];
    wchar_t Ability1[ABILITY_HEIGHT][ABILITY_WIDTH];
    wchar_t Ability2[ABILITY_HEIGHT][ABILITY_WIDTH];
    wchar_t Ability3[ABILITY_HEIGHT][ABILITY_WIDTH];
} Window;

void displayFrame(Window, Player);

#endif