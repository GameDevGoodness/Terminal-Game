#include "../include/build_frame.h"
#include "../include/terminal.h"

#if OS_WINDOWS
#include <windows.h>

#else
#include <unistd.h>

#endif

#include <fcntl.h>
#include <io.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // cleanup procedure when exiting the program
    atexit(restoreTerminal);
    // Lanch the game terminal
    enableRawTerminalMode();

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
            printf("❤︎\n");
        }

        // perform game logic

// sleep for 0.5 seconds
#if OS_WINDOWS
        Sleep(16);
#else
        usleep(500000);
#endif
        displayFrame(window);
    }

    return 0;
}