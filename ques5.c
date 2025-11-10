#include <stdio.h>

float TotalBill()
{
    float foodCost, tax, tip, serviceCharge = 0.0, totalBill;
    int people;

    printf("Enter the total food cost:  $");
    scanf("%f", &foodCost);
    printf("Enter the number of people: ");
    scanf("%d", &people);

    printf("Food Cost:                  $%.2f\n", foodCost);

    tax = 0.08 * foodCost;
    printf("Tax (8%%):                   $%.2f\n", tax);

    if (foodCost > 50.0)
    {
        tip = 0.15 * foodCost;
        printf("Tip (15%%):                  $%.2f\n", tip);
    }
    else
    {
        tip = 0.10 * foodCost;
        printf("Tip (10%%):                  $%.2f\n", tip);
    }

    if (people > 6)
    {
        serviceCharge = 0.05 * foodCost;
        printf("Service Charge (5%%):        $%.2f\n", serviceCharge);
    }
    else
        printf("Service Charge:              $0.00\n");

    totalBill = foodCost + tax + tip + serviceCharge;

    return totalBill;
}

int main()
{
    float total;

    printf("\n\tRESTAURANT BILL RECIEPT\n\n");
    total = TotalBill();
    printf("Total Bill:                 $%.2f\n", total);
    printf("----------------------------------------------\n");

    return 0;
}
