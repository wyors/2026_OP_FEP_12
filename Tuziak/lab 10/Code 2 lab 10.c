#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int *p = (int*)malloc(2 * sizeof(int));
    if (p == NULL) {
        return NULL;
    }
    p[0] = x;
    p[1] = y;
    return p;
}

int main(void) {
    int *pt = toPoint(3, 7);
    if (pt != NULL) {
        printf("Точка: (%d, %d)\n", pt[0], pt[1]);
        printf("Вказівник на точку: %p\n", (void*)pt);
        free(pt);
    }
    return 0;
}