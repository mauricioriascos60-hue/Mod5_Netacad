#include <stdio.h>

void myFunction() {
    printf("Hello!\n");
}

void myOtherFunction() {
    printf("It's me - another function.\n");
}

int main() {
    myFunction();
    myFunction();
    myFunction();
    myOtherFunction();
    myFunction();
    myOtherFunction();
    return 0;
}
