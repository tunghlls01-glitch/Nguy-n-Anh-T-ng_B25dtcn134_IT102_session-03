#include <stdio.h>
int main() {
    float celsius;
    float fahrenheit;
    printf("Nhap vao nhiet do theo do Celsius (C): ");
    if (scanf("%f", &celsius) != 1) {
        printf("Loi nhap lieu. Vui long nhap mot so.\n");
        return 1;
    }
    fahrenheit = celsius * (9.0 / 5.0) + 32.0;
    printf("\nNhiet do %.2f Celsius tuong duong voi %.2f Fahrenheit.\n", celsius, fahrenheit);

    return 0;
}
