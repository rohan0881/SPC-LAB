#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, max, min;
    float avg;
    int a[2][2], b[2][2], c[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }
    avg = total / 5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    // matrix addition
    printf("\nEnter first 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second 2x2 matrix: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
