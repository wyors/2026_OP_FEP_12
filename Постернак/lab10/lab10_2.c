#include <stdlib.h>
#include <stdio.h>

int arifm(char *box){

    int result = 0;

    for(int i = 0; box[i] != '\0'; i++){
        box[i];
        result++;
    }
    printf("К-сть символів: %d", result);
    
    return 0;
}

int main(void){

    char string[] = {"Hello World"};
    arifm(string);

}