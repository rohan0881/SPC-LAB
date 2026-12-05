#include <stdio.h>

int g = 50;    // global variable

int main()
{
    int a = 10;
    float b = 3.14;
    char c = 'A';
    const int MAX = 100;
    int g = 20;    // local variable with same name as global

    printf("int a = %d\n", a);
    printf("float b = %.2f\n", b);
    printf("char c = %c\n", c);
    printf("const MAX = %d\n", MAX);
    printf("g inside main = %d\n", g);
    return 0;
}
