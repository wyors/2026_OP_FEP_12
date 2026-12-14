#include <stdio.h>

double add(double a, double b) {
    return a + b;
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}

double divide_nums(double a, double b) {
    if (b == 0.0) {
        return 0.0;
    }
    return a / b;
}

int main(void) {
    double (*ops[4])(double, double) = { add, sub, mul, divide_nums };
    char operators[4] = { '+', '-', '*', '/' };

    double a = 0.0, b = 0.0;
    char op = 0;

    printf("Введіть вираз (наприклад, 1.28+3.14): ");
    if (scanf(" %lf %c %lf", &a, &op, &b) != 3) {
        printf("Помилка формату вводу.\n");
        return 1;
    }

    int index = -1;
    for (int i = 0; i < 4; i++) {
        if (operators[i] == op) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Невідомий оператор '%c'. Доступні: +, -, *, /\n", op);
        return 1;
    }

    if (op == '/' && b == 0.0) {
        printf("Помилка: ділення на нуль неможливе.\n");
        return 1;
    }

    double result = ops[index](a, b);
    printf("Результат: %.4f\n", result);

    return 0;
}