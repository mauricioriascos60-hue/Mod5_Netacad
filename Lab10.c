#include <stdio.h>
#include <string.h>

int compareStrings(char first[], char second[]) {
    int result = strcmp(first, second);
    if (result < 0)
        return -1;
    else if (result > 0)
        return 1;
    else
        return 0;
}

int main() {
    int result1 = compareStrings("apple", "banana");
    int result2 = compareStrings("orange", "grape");
    int result3 = compareStrings("melon", "melon");
    int result4 = compareStrings("cat", "dog");

    printf("result1: %d\n", result1);
    printf("result2: %d\n", result2);
    printf("result3: %d\n", result3);
    printf("result4: %d\n", result4);

    return 0;
}
