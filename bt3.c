#include <stdio.h>
int main() {
    int a, b;

    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    if (a > 0 && b > 0) {
        printf("Ca hai a va b deu lon hon 0: TRUE\n");
    } else {
        printf("Ca hai a va b deu lon hon 0: FALSE\n");
    }

    if ((a % 2 == 0) || (b % 2 == 0)) {
        printf("It nhat mot trong hai so la so chan: TRUE\n");
    } else {
        printf("It nhat mot trong hai so la so chan: FALSE\n");
    }

    return 0;
}

