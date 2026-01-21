#include <stdio.h>

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};

    printf("%d\n", a[2]);   // 30
    printf("%d\n", 2[a]);   // ALSO 30

    return 0;
}
