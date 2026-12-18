// #99
#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <termios.h>
#include <time.h>
#include <unistd.h>

#define W 20
#define H 20

int gOver;
int x, y, fX, fY, score;
int tX[100], tY[100];
int nT;
enum eDirection { STOP = 0, L, R, U, D };
enum eDirection dir;
static struct termios original_termios;
static int terminal_ready = 0;

void Setup(void) {
    gOver = 0;
    dir = STOP;
    x = W / 2;
    y = H / 2;
    fX = rand() % W;
    fY = rand() % H;
    score = 0;
    nT = 0;
}

void Draw(void) {
    printf("\033[H");
    for (int i = 0; i < W + 2; i++) printf("#");
    printf("\n");
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (j == 0) printf("#");
            if (i == y && j == x) printf("O");
            else if (i == fY && j == fX) printf("F");
            else {
                int print = 0;
                for (int k = 0; k < nT; k++) {
                    if (tX[k] == j && tY[k] == i) {
                        printf("o");
                        print = 1;
                    }
                }
                if (!print) printf(" ");
            }
            if (j == W - 1) printf("#");
        }
        printf("\n");
    }
    for (int i = 0; i < W + 2; i++) printf("#");
    printf("\nScore: %d\n", score);
    fflush(stdout);
}

void Input(void) {
    char key;
    ssize_t got = read(STDIN_FILENO, &key, 1);
    if (got == 1) {
        switch (key) {
            case 'a': if (dir != R) dir = L; break;
            case 'd': if (dir != L) dir = R; break;
            case 'w': if (dir != D) dir = U; break;
            case 's': if (dir != U) dir = D; break;
            case 'x': gOver = 1; break;
            default: break;
        }
    }
}

void Logic(void) {
    int prevX = tX[0], prevY = tY[0], prev2X, prev2Y;
    tX[0] = x;
    tY[0] = y;
    for (int i = 1; i < nT; i++) {
        prev2X = tX[i];
        prev2Y = tY[i];
        tX[i] = prevX;
        tY[i] = prevY;
        prevX = prev2X;
        prevY = prev2Y;
    }
    switch (dir) {
        case L: x--; break;
        case R: x++; break;
        case U: y--; break;
        case D: y++; break;
        default: break;
    }
    if (x >= W) x = 0;
    else if (x < 0) x = W - 1;
    if (y >= H) y = 0;
    else if (y < 0) y = H - 1;
    for (int i = 0; i < nT; i++) {
        if (tX[i] == x && tY[i] == y) gOver = 1;
    }
    if (x == fX && y == fY) {
        score += 10;
        fX = rand() % W;
        fY = rand() % H;
        if (nT < 100) nT++;
    }
}

static int enable_raw_terminal(void) {
    struct termios raw;
    if (!isatty(STDIN_FILENO)) return 0;
    if (tcgetattr(STDIN_FILENO, &original_termios) != 0) return 0;
    raw = original_termios;
    raw.c_lflag &= ~(ICANON | ECHO);
    raw.c_cc[VMIN] = 0;
    raw.c_cc[VTIME] = 0;
    if (tcsetattr(STDIN_FILENO, TCSANOW, &raw) != 0) return 0;
    terminal_ready = 1;
    return 1;
}

static void restore_terminal(void) {
    if (terminal_ready) {
        tcsetattr(STDIN_FILENO, TCSANOW, &original_termios);
        terminal_ready = 0;
    }
}

int main(void) {
    struct timespec delay = {0, 40000000};
    srand((unsigned int)time(NULL));
    Setup();
    if (!enable_raw_terminal()) {
        printf("Snake needs an interactive terminal. Controls: w a s d to move, x to quit.\n");
        Draw();
        return 0;
    }
    printf("\033[2J");
    while (!gOver) {
        Draw();
        Input();
        Logic();
        nanosleep(&delay, NULL);
    }
    restore_terminal();
    printf("\nGame Over! Score: %d\n", score);
    return 0;
}
