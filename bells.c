#include <stdio.h>
#include <unistd.h> // for sleep or usleep

int main(void) {
    for (int i = 0; i < 10; i++) {
        if (i % 2 == 0) {
            printf("%d\a", i);
            fflush(stdout);   // ensure the \a is sent immediately
            usleep(500000);   // 0.3 seconds pause
        }
    }
    return 0;
}
