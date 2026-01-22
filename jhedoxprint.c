#include <stdio.h>
#include <math.h>
#include <windows.h>   // Windows ke liye Sleep()

#define ROWS 20
#define COLS 60

int isJHEDOX(int r, int c) {
    // Rough carving of JHEDOX using coordinates
    if (r == 10 && c > 22 && c < 38) return 1;   // middle line
    if (c == 22 && r >= 8 && r <= 12) return 1; // left
    if (c == 37 && r >= 8 && r <= 12) return 1; // right
    return 0;
}

int main() {
    int t = 0;

    while (1) {
        printf("\033[H"); // move cursor to top (ANSI escape for clearing)

        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                int wave = (int)(3 * sin((j + t) * 0.2));

                if (isJHEDOX(i + wave, j))
                    printf("  ");   // SPACE CARVING (NAME)
                else
                    printf("|");    // PIPE BACKGROUND
            }
            printf("\n");
        }

        Sleep(80);  // Windows version of usleep(80000)
        t++;
    }

    return 0;
}
