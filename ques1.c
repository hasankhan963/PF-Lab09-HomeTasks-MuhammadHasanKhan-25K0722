#include <stdio.h>

float processTransaction(float remainingLimit, float transactionAmount)
{
    printf("Enter the transaction amount: $");
    scanf("%f", &transactionAmount);

    if (transactionAmount <= remainingLimit)
    {
        remainingLimit -= transactionAmount;
        printf("TRANSACTION APPROVED! \nRemaining limit: $%.2f\n", remainingLimit);
    }
    else
    {
        printf("TRANSACTION DECLINED! \nRemaining limit: $%.2f\n", remainingLimit);
    }

    return remainingLimit;
}

int main()
{
    float remainingLimit = 5000.0;
    float transactionAmount = 0.0;

    printf("\n\tPROCESS TRANSACTIONS\n");
    remainingLimit = processTransaction(remainingLimit, transactionAmount);

    return 0;
}