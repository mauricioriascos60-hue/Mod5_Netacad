#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n > 20) {
        printf("Matrix too big.\n");
        return 0;
    }

    int **table = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        table[i] = (int *)malloc(n * sizeof(int));
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            table[i][j] = (i + 1) * (j + 1);
        }
    }

    printf("    ");
    for (int j = 0; j < n; j++) {
        printf("%4d", j + 1);
    }
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("%4d", i + 1);
        for (int j = 0; j < n; j++) {
            printf("%4d", table[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++) {
        free(table[i]);
    }
    free(table);

    return 0;
}
