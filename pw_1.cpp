#include "app.h"
#include <math.h>

int main()
{
    double a = 1.2, b = -0.13, x = 5.07;

    double t1 = pow(x, 3.4);          // x^3.4
    double t2 = cos(a * x + b);       // cos(ax + b)
    double t3 = exp(t2);              // e^(cos(ax + b))

    double result = t1 * t3;

    printf("x^(3.4) * e^(cos(a*x + b))\n");
    printf("x = %.3f, a = %.3f, b = %.3f\n", x, a, b);
    printf("Result = %.6f\n", result);

    return 0;
}