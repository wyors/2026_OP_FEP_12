#include <stdio.h>

int* find1(int a[], int index) {
    if (index < 0 || index >= 10)
        return NULL;
    return &a[index];
}
int* find2(int a[12][12], int row, int col) {
    if (row < 0 || row >= 12 || col < 0 || col >= 12)
        return NULL;

    return &a[row][col];
}
int main() {
    int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int b[12][12] = {0};
    int *p = find1(a, 3);

    if (p != NULL)
        printf("Element = %d\n", *p);
    else
        printf("Element does not exist\n");
    int *q = find2(b, 2, 3);

    if (q != NULL)
        printf("Element = %d\n", *q);
    else
        printf("Element does not exist\n");

    return 0;
}