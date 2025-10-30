#include <stdio.h>

int main() {
    char *days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    int n;
    scanf("%d", &n);

    if (n >= 0 && n < 7) {
        printf("Pointer version: %s\n", *(days + n));
        printf("Array index version: %s\n", days[n]);
    } else {
        printf("Error, no such day.\n");
    }

    return 0;
}
