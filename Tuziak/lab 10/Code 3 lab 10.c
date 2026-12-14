#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double div_num(double a, double b) { return b != 0.0 ? a / b : 0.0; }

int main(void) {
    double a, b;
    char op;

    double (*ops[4])(double, double) = {add, sub, mul, div_num};

    printf("Введіть вираз (наприклад, 1.28+3.14): ");
    if (scanf("%lf%c%lf", &a, &op, &b) == 3) {
        int idx = -1;
        if (op == '+') idx = 0;
        else if (op == '-') idx = 1;
        else if (op == '*') idx = 2;
        else if (op == '/') idx = 3;

        if (idx == -1) {
            printf("Невідомий оператор\n");
        } else if (op == '/' && b == 0.0) {
            printf("Помилка: ділення на нуль\n");
        } else {
            printf("Результат: %.4lf\n", ops[idx](a, b));
        }
    }

    return 0;
}