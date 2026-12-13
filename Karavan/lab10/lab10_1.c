#include <stdio.h>

int my_strlen(char *str) {
    int length = 0;
    
    while (*str != '\0') {
        length++;
        str++;
    }
    
    return length;
}

int main(void) {
    char text[100];
    
    printf("Введіть рядок: ");
    fgets(text, 100, stdin);
    
    printf("Довжина рядка = %d\n", my_strlen(text)-1);
    
    return 0;
}