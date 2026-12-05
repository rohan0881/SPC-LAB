#include <stdio.h>

int g = 100;    // global variable

void counter()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main()
{
    register int i;
    extern int g;

    for (i = 1; i <= 3; i++)
    {
        printf("Call %d: ", i);
        counter();
    }
    printf("extern variable g = %d\n", g);
    return 0;
}
