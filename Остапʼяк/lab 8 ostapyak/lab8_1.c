#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int* generateArray10(void) {
    static int arr[10];
    for (int i = 0; i < 10; i++) {
        arr[i] = rand() % 100;
    }
    return arr;
}

int main(void) {
    srand((unsigned int)time(NULL)); 

    int *mas = generateArray10();
    printf("Масив з 10 випадкових чисел [0..99]:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", mas[i]);
    }
    printf("\n");

    return 0;
}
