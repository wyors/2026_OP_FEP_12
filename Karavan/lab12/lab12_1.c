#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *fp;
    char line[200];
    int n, i;
    
    printf("Скільки рядків введете (мінімум 10)? ");
    scanf("%d", &n);
    getchar();
    
    if (n < 10) {
        printf("Потрібно мінімум 10 рядків!\n");
        return 1;
    }
    
    fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        printf("Не вдалося створити файл!\n");
        return 1;
    }
    
    printf("Вводьте рядки:\n");
    for (i = 0; i < n; i++) {
        printf("%d: ", i + 1);
        fgets(line, sizeof(line), stdin);
        fputs(line, fp);
    }
    
    fclose(fp);
    printf("\nРядки успішно записані у файл mfile.txt\n");
    
    return 0;
}