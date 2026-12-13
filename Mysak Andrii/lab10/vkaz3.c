#include <stdio.h>

double plus(double x, double y)
{
    return x + y;
}

double minus(double x, double y)
{
    return x - y;
}

double multiply(double x, double y)
{
    return x * y;
}

double divideNum(double x, double y)
{
    return x / y;
}

int opIndex(char op)
{
    switch (op)
    {
    case '+':
        return 0;
    case '-':
        return 1;
    case '*':
        return 2;
    case '/':
        return 3;
    }
    return -1;
}

int main(void)
{
    double (*calc[4])(double, double);
    double x, y;
    char op;
    int count, i, k;

    calc[0] = plus;
    calc[1] = minus;
    calc[2] = multiply;
    calc[3] = divideNum;

    printf("Кількість виразів: ");
    scanf("%d", &count);
    for (i = 1; i <= count; ++i)
    {
        printf("Вираз %d: ", i);
        scanf("%lf%c%lf", &x, &op, &y);
        k = opIndex(op);
        if (k >= 0)
            printf("%g %c %g = %.3f\n", x, op, y, calc[k](x, y));
    }
    return 0;
}
