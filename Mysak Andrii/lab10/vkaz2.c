#include <stdio.h>
#include <stdlib.h>

int *toPoint(int x, int y)
{
    int *point;
    point = (int *)malloc(2 * sizeof(int));
    point[0] = x;
    point[1] = y;
    return point;
}

int main(void)
{
    int x, y;
    int *pt;

    printf("Введіть координати точки x та y: ");
    scanf("%d %d", &x, &y);

    pt = toPoint(x, y);
    printf("Створено точку P(%d; %d)\n", pt[0], pt[1]);
    printf("Значення вказівника pt: %p\n", pt);
    printf("Адреса pt[0]: %p\n", &pt[0]);
    printf("Адреса pt[1]: %p\n", &pt[1]);

    free(pt);
    pt = NULL;
    printf("Пам'ять звільнено, pt = %p\n", pt);
    return 0;
}
