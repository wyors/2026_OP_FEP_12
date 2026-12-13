#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double dvd(double a, double b) { return a / b; }

int main() {
    double (*f[4])(double, double) = {add, sub, mul, dvd};
    double a, b;
    char op;

    scanf("%lf%c%lf", &a, &op, &b);

    if (op == '+') printf("%g", f[0](a, b));
    if (op == '-') printf("%g", f[1](a, b));
    if (op == '*') printf("%g", f[2](a, b));
    if (op == '/') printf("%g", f[3](a, b));

    return 0;
}