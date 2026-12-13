#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int *point = (int*)malloc(2 * sizeof(int));
    
    if (point == NULL) {
        printf("Помилка виділення пам'яті!\n");
        return NULL;
    }
    
    point[0] = x;
    point[1] = y
    
    return point;
}

int main(void) {
    int *p;
    
    p = toPoint(5, 10);
    
    if (p != NULL) {
        printf("Точка: (%d, %d)\n", p[0], p[1]);
        printf("Адреса вказівника: %p\n", p);
        
        free(p);
        printf("Пам'ять звільнено.\n");
    }
    
    return 0;
}