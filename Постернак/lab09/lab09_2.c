#include <stdio.h>
#include <string.h>

int main(void){

    char massiv[100];
    char *space = " ";

    printf("Введіть прислів'я або афоризм на 7+ слів: ");
    scanf("%99[^\n]", massiv);

    char *probel = strtok(massiv, space);

    while(probel != NULL){
        for(int i = strlen(probel); i > 0 - 1; --i){
            printf("%c", probel[i]);
        }
        printf("\n");
        probel = strtok(NULL, space);
    }

    return 0;
}  