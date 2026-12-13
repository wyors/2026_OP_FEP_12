#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int *pt = (int *)malloc(2 * sizeof(int));
    if (pt == NULL) {
        return NULL;
    }
    pt[0] = x;
    pt[1] = y;
    return pt;
}

int main(void) {
    int x, y;

    printf("Введіть координати точки (x y): ");
    if (scanf("%d %d", &x, &y) != 2) {
        printf("Помилка вводу.\n");
        return 1;
    }

    int *point = toPoint(x, y);
    if (point == NULL) {
        printf("Помилка виділення пам'яті.\n");
        return 1;
    }

    printf("Точка: (%d, %d)\n", *point, *(point + 1));
    printf("Адреса вказівника point: %p\n", (void *)point);

    free(point);
    point = NULL;

    return 0;
}