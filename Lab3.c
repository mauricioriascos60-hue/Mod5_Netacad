#include <stdio.h>
#include <stdlib.h>

int main() {
    int size;
    scanf("%d", &size);

    if (size >= 1024 * 1024) {
        printf("Too much memory requested.\n");
        return 0;
    }

    char *array = (char *)malloc(size * sizeof(char));
    if (array == NULL) return 0;

    for (int i = 0; i < size; i++) {
        array[i] = 'A' + (i % 26);
    }

    int limit = size < 400 ? size : 400;
    for (int i = 0; i < limit; i++) {
        printf("%c", array[i]);
        if ((i + 1) % 40 == 0) printf("\n");
    }

    free(array);
    return 0;
}
