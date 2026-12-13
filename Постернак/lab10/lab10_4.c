#include <stdio.h>
#include <string.h>
#include <stdlib.h>

double addition(double a, double b), subtraction(double a, double b), multiplication(double a, double b), division(double a, double b); 

double (*operations[]) (double, double) = {addition, subtraction, multiplication, division};
int menu(void);

int main(void){
    char string[100];
    char operation_reserve;
    double numbers[2];

    printf("Введіть приклад ('+', '-', '*', '/'): ");
    scanf("%s", string);

    if(sscanf(string, "%lf %c %lf", &numbers[0], &operation_reserve, &numbers[1]) != 3){
        printf("Помилка вводу!");
        return 1;
    }
    if(operation_reserve == '+'){
        printf("Результат: %g", operations[0](numbers[0], numbers[1]));
        return 0;
    }
    else if(operation_reserve == '-'){
        printf("Результат: %g", operations[1](numbers[0], numbers[1]));
        return 0;
    }
    else if(operation_reserve == '*'){
        printf("Результат: %g", operations[2](numbers[0], numbers[1]));
        return 0;
    }
    else if(operation_reserve == '/'){
        if(numbers[1] == 0){
            printf("Ділити на нуль не можна!");
            return 0;
        }
        printf("Результат: %g", operations[3](numbers[0], numbers[1]));
        return 0;
    }
    return 0;
}
double addition(double a, double b){
    return a + b;
}
double subtraction(double a, double b){
    return a - b;
}
double multiplication(double a, double b){
    return a * b;
}
double division(double a, double b){
    return a / b;
}