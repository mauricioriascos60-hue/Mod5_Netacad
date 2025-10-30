#include <stdio.h>

int addOne(int x) {
    return x + 1;
}

int addTwo(int x) {
    return x + 2;
}

int main() {
    int five = addTwo(3);
    int six = addOne(5);
    int seven = addTwo(5);
    int eight = addTwo(6);
    int nine = addTwo(7);

    printf("Five: %d\n", five);
    printf("Six: %d\n", six);
    printf("Seven: %d\n", seven);
    printf("Eight: %d\n", eight);
    printf("Nine: %d\n", nine);

    return 0;
}
