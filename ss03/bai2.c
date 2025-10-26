#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    // Yêu c?u ngu?i dùng nh?p nhi?t d? theo d? Celsius
    printf("Nhap nhiet do (do C): ");
    scanf("%f", &celsius);

    // Chuy?n d?i sang Fahrenheit theo công th?c
    fahrenheit = celsius * 9 / 5 + 32;

    // Hi?n th? k?t qu? ra màn hình
    printf("Nhiet do theo do Fahrenheit la: %.2f\n", fahrenheit);

    return 0;
}

