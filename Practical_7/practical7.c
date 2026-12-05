#include <stdio.h>

int main()
{
    int a, b, x;

    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    printf("\nArithmetic\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);

    printf("\nRelational\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    printf("\nLogical\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);

    printf("\nAssignment\n");
    x = a;
    x += b;
    printf("x += b gives %d\n", x);

    printf("\nIncrement / Decrement\n");
    x = a;
    printf("a++ = %d\n", x++);
    printf("++a = %d\n", ++x);

    printf("\nBitwise\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
