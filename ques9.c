#include <stdio.h>

int main()
{
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    printf("\n\tPOINTER MANIPULATIONS\n");
    printf("\nInitial values: \na=%d \nb=%d \nc=%d\n", a, b, c);

    int *temp = p1; // swap ptr
    p1 = p2;
    p2 = p3;
    p3 = temp;

    *p1 += 50; // modify swaped ptr //200+50=250
    *p2 -= 30; // 300-30=270
    *p3 *= 2;  // 100*2=200

    printf("\nAfter first swaping and modification:\n");
    printf("a=%d \nb=%d \nc=%d\n", a, b, c);

    p1 = &c; // reassign ptr
    p2 = &a;
    p3 = &b;

    *p1 += 10; // agn modify //270+10=280
    *p2 -= 20; // 200-20=180
    *p3 *= 3;  // 250*3=750

    printf("\nAfter reassigning and second modification:\n");
    printf("a=%d \nb=%d \nc=%d\n", a, b, c);

    return 0;
}
