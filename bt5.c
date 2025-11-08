#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    char target[] = "hello";

    printf("Nhap chuoi: ");
    gets(str);

    int length = strlen(str);
    printf("Do dai cua chuoi la: %d\n", length);

    int result = strcmp(str, target);

    if (result == 0)
        printf("Chuoi nhap vao giong voi 'hello'.\n");
    else if (result < 0)
        printf("Chuoi nhap vao nho hon 'hello'.\n");
    else
        printf("Chuoi nhap vao lon hon 'hello'.\n");

    return 0;
}

