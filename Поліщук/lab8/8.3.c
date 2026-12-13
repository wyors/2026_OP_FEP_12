#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void find(int a[20]) {
    int min = a[0];
    int max = a[0];
    int sum = 0;
    for (int i = 0; i < 20; i++) {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];

        sum = sum + a[i];
    }
    printf("\nMinimum = %d", min);
    printf("\nMaximum = %d", max);
    printf("\nSum = %d", sum);
}
int main() {
    srand(time(NULL));

    int a[20];

    for (int i = 0; i < 20; i++) {
        a[i] = rand() % 100;
        printf("%d ", a[i]);
    }
    find(a);

    return 0;
}