#include <stdio.h>
#include <string.h>

int main(void){
    char array_2[10][250];
    FILE *file_1, *file_2;
    int count = 0;
    int total_chars = 0;

    file_1 = fopen("mfile.txt", "r");
    if(file_1 == NULL){
        printf("Помилка 101, файл не відкрито!");
        return 1;
    }

    printf("Вміст файлу mfile.txt:\n");
    while(fgets(array_2[count], sizeof(array_2[count]), file_1) != NULL && count < 10){
        array_2[count][strcspn(array_2[count], "\n")] = '\0';
        printf("%s\n", array_2[count]);
        total_chars += strlen(array_2[count]);
        count++;
    }
    fclose(file_1);

    printf("\nКількість стрічок: %d\n", count);
    if(count > 0){
        printf("Середня кількість символів у стрічці: %g\n", (float)total_chars / count);
    }

    file_2 = fopen("xfile.txt", "w");
    if(file_2 == NULL){
        printf("Помилка 102, файл не створено!");
        return 1;
    }

    for(int i = count - 1; i >= 0; i--){
        int len = strlen(array_2[i]);
        for(int j = len - 1; j >= 0; j--){
            fputc(array_2[i][j], file_2);
        }
        fputc('\n', file_2);
    }

    fclose(file_2);
    return 0;
}