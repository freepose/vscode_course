
#include <stdio.h>
#include <math.h>

double f1(double x)
{
    return x * x;
}

double f2(double x)
{
    return sin(x) / x;
}

double calc(double (*func)(double), double a, double b)
{
    double fa = func(a);
    double fb = func(b);
    double result = (fb + fa) * (b - a) / 2;
    return result;
}

int main()
{
    double r1 = calc(f1, 0.0, 1.0);
    printf("1 results = %.2lf\n", r1);
    double r2 = calc(f2, 1.0, 2.0);
    printf("2 results = %.2lf\n", r2);

    return 0;
}