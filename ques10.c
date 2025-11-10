#include <stdio.h>

int main()
{
    int grid[3][4] = {{1, 2, 3, 4},
                      {5, 6, 7, 8},
                      {9, 10, 11, 12}};

    int *ptr00 = &grid[0][0];
    int *ptr10 = &grid[1][0];

    printf("\n\tPOINTER ARRAY OPERATIONS\n\n");

    // acc ptr00
    printf("1. *ptr00:       %d\n", *ptr00);
    printf("2. *(ptr00 + 5): %d\n", *(ptr00 + 5));
    printf("3. ptr00[7]:     %d\n", ptr00[7]);

    // acc ptr00
    printf("4. ptr10[2]:     %d\n", ptr10[2]);
    printf("5. ptr10[-1]:    %d\n", ptr10[-1]);

    // elements divisi by 3
    printf("\nNumbers divisible by 3: \n");
    for (int *p = ptr00; p < ptr00 + 12; p++)
    {
        if (*p % 3 == 0)
            printf("%d\n", *p);
    }

    // acc last element
    printf("\n6. Last element *(ptr00 + 11):       %d\n", *(ptr00 + 11));
    printf("7. Last element using grid notation: %d\n", *(*(grid + 2) + 3));

    return 0;
}
