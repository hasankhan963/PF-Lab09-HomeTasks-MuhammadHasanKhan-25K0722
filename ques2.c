#include <stdio.h>

float result()
{
    int marks[3];
    float average;
    int failFlag = 0;

    printf("\nEnter the marks obtained in 3 subjects(0-100): \n");
    for (int i = 0; i < 3; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    average = (marks[0] + marks[1] + marks[2]) / 3.0;
    printf("\n\tAVERAGE MARKS\n");
    printf("The Average marks across the subjects are: %.2f\n", average);

    printf("\n\tRESULTS\n");
    for (int i = 0; i < 3; i++)
    {
        if (marks[i] < 40)
        {
            printf("Subject %d has marks below 40: %d\n", i + 1, marks[i]);
            failFlag = 1;
        }
    }
    if (average < 50)
    {
        printf("Average marks %.2f are below 50.\n", average);
        failFlag = 1;
    }

    if (!failFlag)
    {
        printf("Overall Result: PASS!! \n");
    }
    else
    {
        printf("Overall Result: FAIL!! \n");
    }

    return average;
}

int main()
{
    printf("\tSTUDENT ACHEDEMIC STANDING\n");
    result();
    return 0;
}
