#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, T;
    float p, H;

    // (i) and (ii)
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);

    // (iii)
    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    // (iv)
    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);
    return 0;
}
