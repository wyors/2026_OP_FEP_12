#include <stdio.h>

double add(double a, double b);
double sub(double a, double b);
double mul(double a, double b);
double divide(double a, double b);

int main(void) {
    double (*operations[4])(double, double) = {add, sub, mul, divide};
    char signs[4] = {'+', '-', '*', '/'};
    double a, b;
    char op;
    int n, i, k;

    printf("Скільки виразів обчислити: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Введіть вираз (наприклад 1.28+3.14): ");
        scanf("%lf%c%lf", &a, &op, &b);
        for (k = 0; k < 4; k++)
            if (signs[k] == op)
                printf("%g %c %g = %g\n", a, op, b, operations[k](a, b));
    }
    return 0;
}

double add(double a, double b) {
    return a + b;
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}
