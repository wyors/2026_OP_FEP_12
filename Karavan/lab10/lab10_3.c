#include <stdio.h>
#include <stdlib.h>

double add(double a, double b) {
    return a + b;
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    if (b == 0) {
        printf("Ділення на нуль, помилка.\n");
        return 0;
    }
    return a / b;
}

int main(void) {
    double (*operations[4])(double, double) = {add, sub, mul, division};
    
    char expression[50];
    double a, b, result;
    char op;
    
    printf("Введіть вираз (наприклад 1.28+3.14): ");
    fgets(expression, 50, stdin);
    
    sscanf(expression, "%lf%c%lf", &a, &op, &b);
    
    int index;
    if (op == '+') index = 0;
    else if (op == '-') index = 1;
    else if (op == '*') index = 2;
    else if (op == '/') index = 3;
    else {
        printf("Невідома операція!\n");
        return 1;
    }
    
    result = operations[index](a, b);
    
    printf("Результат: %.2f\n", result);
    
    return 0;
}