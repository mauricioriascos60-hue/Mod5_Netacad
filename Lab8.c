#include <stdio.h>

double myPower(double base, int exponent);

int main() {
    double thirtyFive = myPower(5.0, 2);
    double piSquared = myPower(3.1416, 2);
    double piCubed = myPower(3.1416, 3);
    double notSoBig = myPower(3.1416, 4);
    double million = myPower(10.0, 6);

    printf("Thirty five: %.4f\n", thirtyFive);
    printf("Pi squared: %.4f\n", piSquared);
    printf("Pi cubed: %.4f\n", piCubed);
    printf("Not so big number: %.4f\n", notSoBig);
    printf("Million: %.4f\n", million);

    return 0;
}

double myPower(double base, int exponent) {
    double result = 1.0;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}
