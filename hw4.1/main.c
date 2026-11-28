#include <stdio.h>

double abs_m(double n)
{
    if (n >= 0)
        return n;
    else
        return -n;
}

int main()
{

    double sum_by_formula;

    double sum_by_loop = 1;

    double number;
    if (scanf("%lf", &number) != 1 || abs_m(number) <= 1)
    {
        fputs("Введите число больше 1 по модулю\n", stdout);
        fputs("Введено число меньше 1 по модулю\n", stderr);
        return 1;
    }

    // Calculation by formula
    sum_by_formula = number / (number - 1);

    // Calculation by loop
    for (double term = 1, denom = number;
         sum_by_loop != sum_by_loop + term;
          term = 1 / (denom), sum_by_loop += term, denom *= number);

    printf("%.17lf   --   результат суммы формулой\n", sum_by_formula);
    printf("%.17lf   --   результат суммы циклом\n", sum_by_loop);

    double difference = abs_m(sum_by_loop - sum_by_formula);
    printf("\n%.17lf   --   разность двух сумм\n", difference);

    return 0;
}