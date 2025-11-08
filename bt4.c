#include <stdio.h>
#include <math.h>
int main() {
    double x;

    printf("Nhap so thuc x: ");
    scanf("%lf", &x);

    if (x >= 0) {
        double a = sqrt(x);
        printf("Can bac hai cua %.2lf la: %.4lf\n", x, a);
    } else {
        printf("Khong the tinh can bac hai cua so am\n");
    }

    double b = pow(x, 3);
    printf("Luy thua bac 3 cua %.2lf la: %.4lf\n", x, b);

    return 0;
}

