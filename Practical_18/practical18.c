#include <stdio.h>

int main()
{
    int i, a = 0, b = 1, c, n, sum = 0;

    // (a) first 10 fibonacci numbers
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // (b) sum of even numbers till N
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            sum = sum + i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue and goto
    printf("Skip 5 and stop at 8: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }
    printf("\n");

    i = 1;
    again:
    if (i <= 3)
    {
        printf("goto example: %d\n", i);
        i++;
        goto again;
    }
    return 0;
}
