#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int *p = malloc(2 * sizeof(int));

    if (p == NULL) return NULL;

    p[0] = x;
    p[1] = y;

    return p;
}

int main() {
    int *p = toPoint(5, 10);

    if (p == NULL) return 1;

    printf("Point: %d %d\n", p[0], p[1]);
    printf("Pointer: %p", (void*)p);

    free(p);

    return 0;
}