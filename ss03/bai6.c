#include <stdio.h>

int main() {
    float day, cao;
    printf("Nhap do dai canh day va chieu cao: ");
    scanf("%f %f", &day, &cao);
    printf("Dien tich tam giac = %.2f", 0.5 * day * cao);
    return 0;
}

