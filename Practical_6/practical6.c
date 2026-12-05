#include <stdio.h>

int main()
{
    int a, b;

    printf("Size of char = %d\n", (int)sizeof(char));
    printf("Size of int = %d\n", (int)sizeof(int));
    printf("Size of float = %d\n", (int)sizeof(float));
    printf("Size of double = %d\n", (int)sizeof(double));
    printf("Size of short = %d\n", (int)sizeof(short));
    printf("Size of long = %d\n", (int)sizeof(long));
    printf("Size of long long = %d\n", (int)sizeof(long long));
    printf("Size of unsigned int = %d\n", (int)sizeof(unsigned int));

    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    return 0;
}
