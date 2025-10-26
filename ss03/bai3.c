#include <stdio.h>
#include <math.h>

int main() {
    float r;
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);
    printf("Chu vi = %.2f\nDien tich = %.2f", 2 * M_PI * r, M_PI * r * r);
    return 0;
}

