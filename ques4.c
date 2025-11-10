#include <stdio.h>

float TotalCost()
{
    float orderAmount, weight, shippingCost, totalCost;

    printf("Enter the order amount:        $");
    scanf("%f", &orderAmount);
    printf("Enter the package weight(kgs): ");
    scanf("%f", &weight);

    if (orderAmount > 100.0)
    {
        shippingCost = 0.0;
        printf("Free shipping applied.\n");
    }
    else
    {
        if (weight < 2.0)
            shippingCost = 10.0;
        else if (weight <= 5.0)
            shippingCost = 15.0;
        else
            shippingCost = 20.0;

        printf("Shipping cost:                 $%.2f\n", shippingCost);
    }

    totalCost = orderAmount + shippingCost;

    return totalCost;
}

int main()
{
    float total;

    printf("\n\t ORDER SHIPPING CALCULATION\n\n");
    total = TotalCost();
    printf("Total cost including shipping: $%.2f\n", total);

    return 0;
}
