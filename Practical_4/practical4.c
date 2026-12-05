#include <stdio.h>

int main()
{
    char name[30];
    int age;
    float m1, m2, m3, total, per;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    per = total / 3;

    printf("\n----- Student Details -----\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d\n", age);
    printf("Marks      : %.0f, %.0f, %.0f\n", m1, m2, m3);
    printf("Total      : %.2f\n", total);
    printf("Percentage : %.2f%%\n", per);
    return 0;
}
