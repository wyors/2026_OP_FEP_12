#include <stdio.h>
#include <stdlib.h>

int *toPoint(int x, int y);

int main(void) {
    int *a, *b;

    a = toPoint(3, 7);
    b = toPoint(-2, 5);

    printf("Точка A: (%d, %d)\n", *a, *(a + 1));
    printf("Вказівник на точку A: %p\n", a);
    printf("Адреса x: %p, адреса y: %p\n", a, a + 1);
    printf("Точка B: (%d, %d)\n", *b, *(b + 1));
    printf("Вказівник на точку B: %p\n", b);

    free(a);
    free(b);
    printf("Виділену пам'ять звільнено\n");
    return 0;
}

int *toPoint(int x, int y) {
    int *p = (int *)malloc(2 * sizeof(int));
    *p = x;
    *(p + 1) = y;
    return p;
}
