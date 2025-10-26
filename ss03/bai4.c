#include <stdio.h>

int main() {
    float toan, van, anh;
    printf("Nhap diem Toan, Van, Anh: ");
    scanf("%f %f %f", &toan, &van, &anh);
    printf("Tong = %.2f\nTrung binh = %.2f", toan + van + anh, (toan + van + anh) / 3);
    return 0;
}

