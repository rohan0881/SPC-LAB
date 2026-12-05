#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, i, p, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = num;
    for (; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        p = 1;
        for (i = 0; i < count; i++)
            p = p * digit;
        sum = sum + p;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
