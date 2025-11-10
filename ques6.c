#include <stdio.h>

void payroll(float *grossIncome, float *tax, float *netIncome)
{
    printf("Enter gross income amount: $");
    scanf("%f", grossIncome);

    if (*grossIncome <= 20000)
        *tax = 0.0;

    else if (*grossIncome <= 50000)
        *tax = 0.10 * (*grossIncome - 20000);

    else
        *tax = (0.10 * 30000) + (0.20 * (*grossIncome - 50000));

    *netIncome = *grossIncome - *tax;
}

int main()
{
    float grossIncome, tax, netIncome;

    payroll(&grossIncome, &tax, &netIncome);

    printf("\n\tPAYROLL SUMMARY\n");
    printf("Gross Income: $%.2f\n", grossIncome);
    printf("Tax Amount:   $%.2f\n", tax);
    printf("Net Income:   $%.2f\n", netIncome);
    printf("------------------------\n");

    return 0;
}
