#include <stdio.h>
#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main()
{
    int r = 5;
    float area;

    // area = PI * r * r;   (this line is commented so it will not run)
    area = PI * SQUARE(r);

    printf("Radius = %d\n", r);
    printf("Area of circle = %.2f\n", area);
    printf("Square of 6 = %d\n", SQUARE(6));
    return 0;
}
