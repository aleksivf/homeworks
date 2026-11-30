#include <stdio.h>
#include "func.h"
#include "inc.h"

int main()
{

    double sum_by_formula;

    double sum_by_loop = 1;

    double number;
    if (scanf(NUMBER_INPUT_FORMAT, &number) != CORRECT_DATA_COUNT || abs_m(number) <= MIN_ABS_NUMBER_VALUE)
    {
        fputs(NUMBER_INPUT_ERROR, stdout);
        fputs(NUMBER_INPUT_ERROR_TO_SDTERR, stderr);

        return 1;
    }

    // Calculation by formula
    sum_by_formula = number / (number - 1);

    // Calculation by loop
    for (double term = 1, denom = number;
         sum_by_loop != sum_by_loop + term;
         term = 1 / (denom), sum_by_loop += term, denom *= number)
        ;

    printf(SUM_BY_FORMULA_OUTPUT_FORMAT, sum_by_formula);
    printf(SUM_BY_LOOP_OUPUT_FORMAT, sum_by_loop);

    double difference = abs_m(sum_by_loop - sum_by_formula);
    printf(SUMS_DIFFERENCE_OUTPUT_FORMAT, difference);

    return 0;
}
