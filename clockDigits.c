/*Calculators, watches, and other electronic devices often rely on seven-segment 
displays for numerical output. To form a digit, such devices "turn on" some of 
the seven segments while leaving others "off" :
 _        _   _        _   _  _    _    _
| |   |   _|  _|  |_| |_  |_   |  |_|  |_|
|_|   |  |_   _| ...|. _| |_|  |  |_|   _|

This programs helps display the on segments for any number where:
   1
   _
2 |_| 4
5 |_| 7
   6
*/
#include <stdio.h>

#define ON  1
#define OFF 0

// segments[digit][segment]
// segment order: 0=top, 1=upper-left, 2=upper-right,
//                3=middle, 4=lower-left, 5=lower-right, 6=bottom
int segments[10][7] = {
    {1,1,1,0,1,1,1},  // 0
    {0,0,1,0,0,1,0},  // 1
    {1,0,1,1,1,0,1},  // 2
    {1,0,1,1,0,1,1},  // 3
    {0,1,1,1,0,1,0},  // 4
    {1,1,0,1,0,1,1},  // 5
    {1,1,0,1,1,1,1},  // 6
    {1,0,1,0,0,1,0},  // 7
    {1,1,1,1,1,1,1},  // 8
    {1,1,1,1,0,1,1}   // 9
};

// print the top row of all digits
void print_row1(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf(" ");
        if (segments[a[i]][0]) printf("_");
        else printf(" ");
        printf("  ");
    }
    printf("\n");
}

// print the middle row (two vertical + middle)
void print_row2(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (segments[a[i]][1]) printf("|");
        else printf(" ");

        if (segments[a[i]][3]) printf("_");
        else printf(" ");

        if (segments[a[i]][2]) printf("|");
        else printf(" ");

        printf(" ");
    }
    printf("\n");
}

// print the bottom row
void print_row3(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (segments[a[i]][4]) printf("|");
        else printf(" ");

        if (segments[a[i]][6]) printf("_");
        else printf(" ");

        if (segments[a[i]][5]) printf("|");
        else printf(" ");

        printf(" ");
    }
    printf("\n");
}

int main(void) {

    int hh, mm;

    printf("Enter time (hh/mm): ");
    scanf("%d/%d", &hh, &mm);

    // split digits
    int digits[4];
    digits[0] = hh / 10;
    digits[1] = hh % 10;
    digits[2] = mm / 10;
    digits[3] = mm % 10;

    // print
    print_row1(digits, 4);
    print_row2(digits, 4);
    print_row3(digits, 4);

    return 0;
}
