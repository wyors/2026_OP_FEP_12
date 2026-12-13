#include <stdio.h>
#include <string.h>

int main(void){

    char massiv[256];
    char massiv_name[10][100];
    char massiv_num[10][100];
    char massive_surname[10][100];

    int i = 0;
    int same_name = 0;

    double length = 0;
    double arifm_result;

    char temp[100];
    char filt_massiv[10][300];
// Цикл для підрахунку неоднакових імен
    while(i < 10){
        printf("Введіть дані учасника у порядку Номер, Прізвщие та Ім'я: ");
        fgets(massiv, sizeof(massiv), stdin);
        sscanf(massiv, "%99s %99s %99s", massiv_num[i], massive_surname[i], massiv_name[i]);
        i++;
    }
    for(int j = 0; j < 10; j++){
        int dupl_name = 0;
        for(int k = 0; k < j; k++){
            if(strcmp(massiv_name[j], massiv_name[k]) == 0){
                   dupl_name++;
            }
        }
        if(dupl_name == 0){
            same_name++; 
        }
    }
// Цикл для підрахунку сер. довжини прізвища
    for(int a = 0; a < 10; a++){
        length += strlen(massive_surname[a]);
    }
    arifm_result = length / 10;
// Цикл для сортування масиву у алф порядку
    for(int j = 0; j < 9; j++){
        for(int k = 0; k < 9 - j; k++){
            if(strcmp(massiv_name[k], massiv_name[k + 1]) > 0){
                strcpy(temp, massiv_name[k]);
                strcpy(massiv_name[k], massiv_name[k + 1]);
                strcpy(massiv_name[k + 1], temp);

                strcpy(temp, massiv_num[k]);
                strcpy(massiv_num[k], massiv_num[k + 1]);
                strcpy(massiv_num[k + 1], temp);

                strcpy(temp, massive_surname[k]);
                strcpy(massive_surname[k], massive_surname[k + 1]);
                strcpy(massive_surname[k + 1], temp);
            }
        }
    }

    printf("К-сть неоднакових імен: %d\n", same_name);
    printf("Середня довжина прізвища: %g\n", arifm_result);

    printf("Відсортована таблиця:\n");
    for(int b = 0; b < 10; b++){
        sprintf(filt_massiv[b], "%s %s %s", massiv_num[b], massiv_name[b], massive_surname[b]);
        printf("%s\n", filt_massiv[b]);
    }

    return 0;
}