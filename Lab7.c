#include <stdio.h>

float getMaxOfThree(float a, float b, float c) {
    float max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    return max;
}

int main() {
    float ten = getMaxOfThree(10.0, 5.5, 3.2);
    float biggest = getMaxOfThree(12.3, 556.4, 43.2);

    printf("Ten: %.2f\n", ten);
    printf("Biggest value: %.2f\n", biggest);

    return 0;
}
