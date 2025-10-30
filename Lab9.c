#include <stdio.h>

int getValue(double paramA, double paramB) {
    if (paramA >= 5 && paramB >= 2.5)
        return 25;
    else if (paramA >= 5 && paramB < 2.5)
        return 30;
    else if (paramA < 5 && paramB >= 2.5)
        return 30;
    else
        return 35;
}

int getExclusive(int x, int y) {
    if ((x == 2 && y != 2) || (x != 2 && y == 2))
        return 2;
    else
        return 0;
}

int main() {
    int thirtyFive = getValue(4, 2);
    int thirty1 = getValue(4, 3);
    int thirty2 = getValue(5, 1);
    int twenty = getValue(5, 3);
    int two = getExclusive(2, 3);
    int zero = getExclusive(2, 2);

    printf("Thirty five: %d\n", thirtyFive);
    printf("Thirty: %d\n", thirty1);
    printf("Thirty: %d\n", thirty2);
    printf("Twenty: %d\n", twenty);
    printf("Two: %d\n", two);
    printf("Zero: %d\n", zero);

    return 0;
}
