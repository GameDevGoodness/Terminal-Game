#include "../include/build_frame.h"

#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <vadefs.h>
#include <wchar.h>

void clearFrame(Window *window)
{
    memset(*window->Display, 0, sizeof(wchar_t) * SCREEN_WIDTH * SCREEN_HEIGHT);
}

void buildStatWindow(Window *window, Player player)
{
    swprintf(window->Stats[0], STAT_WIDTH, L"  Player Stats  h̲elp   ");
    swprintf(window->Stats[1], STAT_WIDTH, L"                 sk̲ill ");
    swprintf(window->Stats[2], STAT_WIDTH, L"  % -19ls ", player.name);
    swprintf(window->Stats[3], STAT_WIDTH, L"                       ");
    swprintf(window->Stats[4], STAT_WIDTH, L"           %3d        ", player.stats.health);
    swprintf(window->Stats[5], STAT_WIDTH, L"           %6d        ", player.stats.gold);
    swprintf(window->Stats[6], STAT_WIDTH, L"   󰦜        %2d        ", player.stats.shield);
    swprintf(window->Stats[7], STAT_WIDTH, L"           %2d        ", player.stats.armor);
    swprintf(window->Stats[8], STAT_WIDTH, L"           %2d        ", player.stats.dodge);
    swprintf(window->Stats[9], STAT_WIDTH, L"   Charge   ░░▒▒▓▓██    ");
    swprintf(window->Stats[10], STAT_WIDTH, L"   Mana     ░░▒▒▓▓██    ");

    // Copy over the Player Stats Window to the main display
    for (int y = 0; y < STAT_HEIGHT; y++)
    {
        int row = y + 1;
        memcpy(window->Display[row] + 1, window->Stats[y], sizeof(window->Stats[y]));
    }
}

void buildInventoryWindow()
{
}

void buildDialogueWindow()
{
}

void buildAbilityWindows()
{
}

void buildBoardWindow()
{
}

void buildFrame(Window *window, Player player)
{
    // clang-format off
    const wchar_t frame[] = L""
"╒════════════════════════╦══════════════════════════════════════════════════════════════════════════════════════════════════════════════╗"
"╽                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┠────────────────────────╢░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"┃                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"╿                        ║░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░░║"
"╞════════════════════════╩══════════╤════════════════════════╤════════════════════════╤════════════════════════╤════════════════════════╣"
"╽                                   │                        │                        │                        │                        ┃"
"┃                                   │                        │                        │                        │                        ┃"
"┃                                   │                        │                        │                        │                        ┃"
"┃                                   │                        │                        │                        │                        ┃"
"┃                                   │                        │                        │                        │                        ┃"
"┃                                   │                        │                        │                        │                        ┃"
"┃                                   │                        │                        │                        │                        ┃"
"┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┛"
;
    // clang-format on
    memcpy(window->Display, frame, sizeof(frame));

    buildStatWindow(window, player);

    // Copy over the Dialogue Window to the main display
    for (int y = 0; y < INV_SUM_HEIGHT; y++)
    {
        int row = y + 1;
        memcpy(window->Display[row] + 1, window->Inventory[y], sizeof(window->Inventory[y]));
    }

    // Copy over the Dialogue Window
    for (int y = 0; y < DIALOGUE_HEIGHT; y++)
    {
        int row = y + 1;
        memcpy(window->Display[row] + 1, window->Dialogue[y], sizeof(window->Dialogue[y]));
    }

    // Copy over the Ability Windows
    for (int y = 0; y < ABILITY_HEIGHT; y++)
    {
        int row = y + 1;
        memcpy(window->Display[row] + 1, window->ClassAbility[y], sizeof(window->ClassAbility[y]));
        memcpy(window->Display[row] + DIALOGUE_WIDTH + 1, window->Ability1[y], sizeof(window->Ability1[y]));
        memcpy(window->Display[row] + DIALOGUE_WIDTH + ABILITY_WIDTH + 2, window->Ability2[y],
               sizeof(window->Ability2[y]));
        memcpy(window->Display[row] + DIALOGUE_WIDTH + ABILITY_WIDTH + ABILITY_WIDTH + 3, window->Ability3[y],
               sizeof(window->Ability3[y]));
    }

    // Copy over the Play Area Window
    for (int y = 0; y < BOARD_HEIGHT; y++)
    {
        int row = y + 1;
        memcpy(window->Display[row] + STAT_WIDTH + 2, window->Board[y], sizeof(window->Board[y]));
    }
}

void printFrame(Window window)
{
    int bufferElementCount = SCREEN_WIDTH * SCREEN_HEIGHT;

    fwrite(window.Display, sizeof(wchar_t), bufferElementCount, stdout);
    fflush(stdout);
}

void displayFrame(Window window, Player player)
{
    clearFrame(&window);
    buildFrame(&window, player);
    printFrame(window);
}