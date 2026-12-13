#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int* getElement2D(int matr[12][12], int row, int col) {
    if (row < 0 || row >= 12 || col < 0 || col >= 12) {
        return NULL;
    }
    return &matr[row][col];
}

int main(void) {
    srand((unsigned int)time(NULL));
    int matr[12][12];

    for (int i = 0; i < 12; i++) {
        for (int j = 0; j < 12; j++) {
            matr[i][j] = rand() % 100;
            printf("%2d ", matr[i][j]);
        }
        printf("\n");
    }

    int row, col;
    printf("\nВведіть індекси рядка і стовпця (0..11): ");
    scanf("%d %d", &row, &col);

    int *ptr = getElement2D(matr, row, col);
    if (ptr != NULL) {
        printf("Елемент matr[%d][%d] = %d, адреса: %p\n", row, col, *ptr, (void*)ptr);
    } else {
        printf("Елемент відсутній (повернуто NULL).\n");
    }

    return 0;
}