#include <stdlib.h>
#include <stdio.h>

int* toPoint(int x, int y);

int main(void){

    int x1;
    int y1;

    printf("Введіть x та y: ");
    scanf("%d %d", &x1, &y1);

    int *dot = toPoint(x1, y1);
    printf("Точка: (%d;%d)\n", dot[0], dot[1]);
    printf("Адреса першої в пам'яті: %p\n", &dot[0]);
    printf("Адреса другої точки в пам'яті: %p\n", & dot[1]);

    free(dot);

    return 0;
}

int* toPoint(int x, int y){

    int *box = malloc(2 *sizeof(int));
    if(box == NULL){
        return NULL;
    }
    box[0] = x;
    box[1] = y;

    return box;
}