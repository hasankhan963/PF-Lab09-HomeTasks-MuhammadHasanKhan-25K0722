#include <stdio.h>

float RentalCost(int *days, float *kms, float *baseRate, float *extraCharge, float *beforeDiscount)
{
    printf("Enter the number of rental days: ");
    scanf("%d", days);
    printf("Enter total kilometers driven:   ");
    scanf("%f", kms);

    *baseRate = (*days) * 40.0;

    float allowedKm = (*days) * 100.0;

    if (*kms > allowedKm)
        *extraCharge = (*kms - allowedKm) * 0.25;
    else
        *extraCharge = 0.0;

    *beforeDiscount = *baseRate + *extraCharge;

    float finalTotal = *beforeDiscount;
    if (*days >= 7)
        finalTotal *= 0.9;

    return finalTotal;
}

int main()
{
    int days;
    float kms, baseRate, extraCharge, beforeDiscount, finalCost;

    finalCost = RentalCost(&days, &kms, &baseRate, &extraCharge, &beforeDiscount);

    printf("\n\tCAR RENTAL SUMMARY \n");
    printf("Rental Days:             %d\n", days);
    printf("Kilometers Driven:       %.2f km\n", kms);
    printf("Base Rate:              $%.2f\n", baseRate);
    printf("Extra Mileage Charge:   $%.2f\n", extraCharge);
    printf("Total Before Discount:  $%.2f\n", beforeDiscount);

    if (days >= 7)
        printf("Long-term Discount (10%%): YES\n");
    else
        printf("Long-term Discount (10%%): NO\n");

    printf("Final Total:            $%.2f\n", finalCost);
    printf("-----------------------------------------\n");

    return 0;
}
