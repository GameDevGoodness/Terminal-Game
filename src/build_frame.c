#include "../include/build_frame.h"

#include <stdio.h>
#include <string.h>
#include <wchar.h>

void clearFrame(Cell display[][SCREEN_HEIGHT])
{
    memset(display, 0, sizeof(Cell) * SCREEN_WIDTH * SCREEN_HEIGHT);
}

void buildFrame(Window window)
{
}

void printFrame(Cell display[][SCREEN_HEIGHT])
{
    int bufferElementCount = SCREEN_WIDTH * SCREEN_HEIGHT;
    wchar_t frameBuffer[bufferElementCount];

    for (int y = 0; y < SCREEN_HEIGHT; y++)
    {
        for (int x = 0; x < SCREEN_WIDTH; x++)
        {
            frameBuffer[y * SCREEN_WIDTH + x] = (wchar_t)display[x][y].glyph;
        }
    }

    fwrite(frameBuffer, sizeof(wchar_t), bufferElementCount, stdout);
    fflush(stdout);
}

void displayFrame(Window window)
{
    clearFrame(window.Display);
    buildFrame(window);
    printFrame(window.Display);
}