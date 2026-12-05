#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    // type casting
    printf("\n%d / %d = %d\n", x, y, x / y);
    printf("(float)%d / %d = %.2f\n", x, y, (float)x / y);
    printf("char %c as int = %d\n", ch, (int)ch);
    printf("int 66 as char = %c\n", (char)66);
    return 0;
}
