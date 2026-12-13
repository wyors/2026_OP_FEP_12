#include <stdio.h>

int main(void){
    char array_1[10][250];
    FILE *file_1;

    file_1 = fopen("mfile.txt", "w");
    if(file_1 == NULL){
        printf("Помилка 101, файл не створено!");
        return 1;
    }
    for(int i = 0; i < 10; i++){
        printf("\nВведіть довільну стрічку на англ мові: ");
        fgets(array_1[i], sizeof(array_1[i]), stdin);
        fputs(array_1[i], file_1);
    }

    fclose(file_1);
    return 0;
}

