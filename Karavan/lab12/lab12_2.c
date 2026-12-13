#include <stdio.h>
#include <string.h>

#define MAX_LINES 50
#define MAX_LEN 200

int main(void) {
    FILE *fp;
    char lines[MAX_LINES][MAX_LEN];
    int count = 0;
    int total_chars = 0;
    int i, j;
    
    fp = fopen("mfile.txt", "r");
    if (fp == NULL) {
        printf("Файл mfile.txt не знайдено!\n");
        return 1;
    }
    
    printf("Вміст файлу mfile.txt\n");
    while (fgets(lines[count], MAX_LEN, fp) != NULL && count < MAX_LINES) {
        printf("%s", lines[count]);
        
        int len = strlen(lines[count]);
        if (len > 0 && lines[count][len - 1] == '\n') {
            len--;
        }
        total_chars += len;
        count++;
    }
    fclose(fp);
    
    printf("\nКількість рядків: %d\n", count);
    if (count > 0) {
        printf("Середня кількість символів у рядку: %.2f\n", 
               (double)total_chars / count);
    }
    
    fp = fopen("xfile.txt", "w");
    if (fp == NULL) {
        printf("Не вдалося створити xfile.txt!\n");
        return 1;
    }
    
    for (i = count - 1; i >= 0; i--) {
        int len = strlen(lines[i]);
        
        if (len > 0 && lines[i][len - 1] == '\n') {
            len--;
        }
        
        for (j = len - 1; j >= 0; j--) {
            fputc(lines[i][j], fp);
        }
        fputc('\n', fp);
    }
    
    fclose(fp);
    printf("\nЗворотний вміст записано у файл xfile.txt\n");
    
    return 0;
}