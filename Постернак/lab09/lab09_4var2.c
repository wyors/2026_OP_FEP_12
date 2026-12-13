#include <stdio.h>
#include <string.h>

int main(void){

    char u_email[100];
    int indicator0 = 1;
    int indicator1 = 1;
    int dot = 0;

    printf("Введіть пошту: ");
    scanf("%s", u_email);

    char *result_dog1 = strchr(u_email, '@');

    if(result_dog1 == NULL || result_dog1 == u_email){
        indicator1 = 0;
    }
// Перевірка чи вписав користувач букви на кирил
    for(int i = 0; i < strlen(u_email); i++){
        char c = u_email[i];
        if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '.' || c == '_' || c == '-' || c == '@')){
            indicator1 = 0;
        }
    }
// Перевірка доменів
    if(result_dog1 != NULL){
        if(strchr(result_dog1 + 1, '@') != NULL || result_dog1[1] == '.' || u_email[strlen(u_email) - 1] == '.' || strstr(result_dog1, "..") != NULL){
            indicator1 = 0;
        }
        for(char *p = result_dog1 + 1; *p != '\0'; p++){
            if(*p == '.'){
                dot++;
            }
        }
        if(dot < 1 || dot > 2){
            indicator1 = 0;
        }
    }

    switch(indicator1){
        case 1: printf("Все правильно!");
        break;
        case 0: printf("Неправильно!");
        break;
    }

    return 0;
}