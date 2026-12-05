#include <stdio.h>

int main()
{
    int a[20], n, i, j, count, seen, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        seen = 0;
        for (j = 0; j < i; j++)
            if (a[j] == a[i])
                seen = 1;
        if (seen)
            continue;

        count = 0;
        for (j = i; j < n; j++)
            if (a[j] == a[i])
                count++;

        if (count > 1)
        {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (found == 0)
        printf("No duplicates");
    printf("\n");
    return 0;
}
