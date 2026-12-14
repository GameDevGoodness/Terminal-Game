#include "../include/build_frame.h"
#include "../include/player.h"
#include "../include/terminal.h"

#if OS_WINDOWS
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#else
#include <threads.h>
#include <unistd.h>

#endif

#include <fcntl.h>
#include <stdlib.h>

int main()
{
    // cleanup procedure when exiting the program
    atexit(restoreTerminal);
    // Lanch the game terminal
    enableRawTerminalMode();

    Player player;

    Window window;
    char input;

    while (true)
    {
        if (isAnyKeyPressed())
        {
            input = getInput();

            if (input == 27)
                break;
            // input logic
        }

        // perform game logic

// sleep for 16 ms
#if OS_WINDOWS
        Sleep(16);
#else
        struct timespec ts = {0, 16}; // 16 ms
        thrd_sleep(&ts, &ts);
#endif
        displayFrame(window, player);
    }

    return 0;
}