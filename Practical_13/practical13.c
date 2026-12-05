#include <stdio.h>

int main()
{
    int n, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        count++;
        n = n / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", rev);
    return 0;
}
