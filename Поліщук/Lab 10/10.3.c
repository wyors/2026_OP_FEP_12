#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main() {
    double (*f[])(double, double) = {add, sub, mul, divide};
    double a, b;
    char op;

    printf("Enter: ");
    scanf("%lf%c%lf", &a, &op, &b);

    if (op == '+') printf("Result: %.2lf", f[0](a,b));
    else if (op == '-') printf("Result: %.2lf", f[1](a,b));
    else if (op == '*') printf("Result: %.2lf", f[2](a,b));
    else if (op == '/') {
        if (b == 0) printf("Error!");
        else printf("Result: %.2lf", f[3](a,b));
    }
    else printf("Wrong operator!");

    return 0;
}