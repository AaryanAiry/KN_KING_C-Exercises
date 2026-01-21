#include <stdio.h>
#include <time.h>
#include <unistd.h>     // for sleep()
#include <stdlib.h>     // for system()

const int SEG[10][7] = {
    {1,1,1,0,1,1,1},   // 0
    {0,0,1,0,0,1,0},   // 1
    {1,0,1,1,1,0,1},   // 2
    {1,0,1,1,0,1,1},   // 3
    {0,1,1,1,0,1,0},   // 4
    {1,1,0,1,0,1,1},   // 5
    {1,1,0,1,1,1,1},   // 6
    {1,0,1,0,0,1,0},   // 7
    {1,1,1,1,1,1,1},   // 8
    {1,1,1,1,0,1,1}    // 9
};

void print_digit_row(int digit, int row){
    switch (row) {
        case 0: // top
            printf(" %c ", SEG[digit][0] ? '_' : ' ');
            break;

        case 1: // upper middle
            printf("%c%c%c",
                SEG[digit][1] ? '|' : ' ',
                SEG[digit][3] ? '_' : ' ',
                SEG[digit][2] ? '|' : ' ');
            break;

        case 2: // bottom
            printf("%c%c%c",
                SEG[digit][4] ? '|' : ' ',
                SEG[digit][6] ? '_' : ' ',
                SEG[digit][5] ? '|' : ' ');
            break;
    }
}

void print_colon(int on, int row) {
    if (row == 0) { printf("   "); return; }
    if (row == 1) printf(" %c ", on ? 'o' : ' ');
    else if (row == 2) printf(" %c ", on ? 'o' : ' ');
}

int main() {
    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

        int h1 = t->tm_hour / 10;
        int h2 = t->tm_hour % 10;
        int m1 = t->tm_min / 10;
        int m2 = t->tm_min % 10;
        int s1 = t->tm_sec / 10;
        int s2 = t->tm_sec % 10;

        // Clear screen
        system("clear");

        // Print 3 rows of the clock
        for (int row = 0; row < 3; row++) {
            print_digit_row(h1, row); printf(" ");
            print_digit_row(h2, row); printf(" ");

            // blinking colon (every half-second)
            print_colon(t->tm_sec % 2, row); printf(" ");

            print_digit_row(m1, row); printf(" ");
            print_digit_row(m2, row); printf(" ");

            print_colon(1, row); printf(" "); // static colon for seconds

            print_digit_row(s1, row); printf(" ");
            print_digit_row(s2, row);

            printf("\n");
        }

        sleep(1);
    }
    return 0;
}
