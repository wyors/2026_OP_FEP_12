#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void findMinMaxSum20(int arr[20], int *minVal, int *maxVal, int *sumMinMax) {
    *minVal = arr[0];
    *maxVal = arr[0];

    for (int i = 1; i < 20; i++) {
        if (arr[i] < *minVal) {
            *minVal = arr[i];
        }
        if (arr[i] > *maxVal) {
            *maxVal = arr[i];
        }
    }

    *sumMinMax = *minVal + *maxVal;
}

int main(void) {
    srand((unsigned int)time(NULL));
    int arr[20];

    printf("Масив з 20 випадкових чисел [0..99]:\n");
    for (int i = 0; i < 20; i++) {
        arr[i] = rand() % 100;
        printf("%d ", arr[i]);
    }
    printf("\n");

    int minVal, maxVal, sumMinMax;
    findMinMaxSum20(arr, &minVal, &maxVal, &sumMinMax);

    printf("Мінімальний елемент: %d\n", minVal);
    printf("Максимальний елемент: %d\n", maxVal);
    printf("Сума мінімального та максимального елементів: %d\n", sumMinMax);

    return 0;
}