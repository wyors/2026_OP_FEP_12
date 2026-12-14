#include <stdio.h>

int* getElement1D(int arr[10], int index) {
    if (index < 0 || index >= 10) {
        return NULL;
    }
    return &arr[index];
}

int main(void) {
    int mas[10] = {12, 45, 7, 89, 34, 21, 56, 90, 3, 67};
    int idx;

    printf("Введіть індекс елемента (0..9): ");
    scanf("%d", &idx);

    int *ptr = getElement1D(mas, idx);
    if (ptr != NULL) {
        printf("Елемент mas[%d] = %d, адреса: %p\n", idx, *ptr, (void*)ptr);
    } else {
        printf("Елемент відсутній (повернуто NULL).\n");
    }

    return 0;
}