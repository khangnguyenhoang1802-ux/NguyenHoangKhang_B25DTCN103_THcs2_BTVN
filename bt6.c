#include <stdio.h>
int main() {
    int counter = 0;

    printf("Gia tri ban dau cua counter: %d\n", counter);

    counter++;
    printf("Sau khi tang lan 1: %d\n", counter);

    ++counter;
    printf("Sau khi tang lan 2 (++counter): %d\n", counter);

    counter--;
    printf("Sau khi giam lan 1: %d\n", counter);

    --counter;
    printf("Sau khi giam lan 2 (--counter): %d\n", counter);

    return 0;
}

