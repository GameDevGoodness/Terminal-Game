#include "../include/build_frame.h"

#include <stdio.h>
#include <string.h>
#include <wchar.h>

void writeString(Cell *cells, const wchar_t string[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cells[i].glyph = string[i];
    }
}

void clearFrame(Cell display[][SCREEN_WIDTH])
{
    memset(display, 0, sizeof(Cell) * SCREEN_WIDTH * SCREEN_HEIGHT);
}

void buildFrame(Cell display[][SCREEN_WIDTH])
{
    const wchar_t *topBorder =
        L"╒════════════════════════╦══════════════════════════════════════════════════════════════════════════"
        L"════════════════════════════════════╗";

    writeString(display[0], topBorder, SCREEN_WIDTH);

    const wchar_t *bottomBorder = L"┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━"
                                  L"━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┷━━━━━━━━━━━━━━━━━━━━━━━━┛";
    writeString(display[SCREEN_HEIGHT], bottomBorder, SCREEN_WIDTH);
}

void printFrame(Cell display[][SCREEN_WIDTH])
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
    buildFrame(window.Display);
    printFrame(window.Display);
}