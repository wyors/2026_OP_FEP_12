#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char s[200];
    int n, i;

    fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        puts("Не вдалося відкрити файл.");
        exit(1);
    }

    printf("Скільки стрічок ввести: ");
    scanf("%d", &n);
    getchar();
    printf("Введіть %d стрічок:\n", n);
    for (i = 0; i < n; i++) {
        fgets(s, 200, stdin);
        fputs(s, fp);
    }
    fclose(fp);

    printf("Стрічки записано у файл mfile.txt\n");
    return 0;
}
