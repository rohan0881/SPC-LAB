#include <stdio.h>

struct Employee
{
    int id;
    char name[20];
    int salary[3];    // salary of 3 months
};

int main()
{
    struct Employee e[5];
    int i, j, total;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id and name of employee %d: ", i + 1);
        scanf("%d %s", &e[i].id, e[i].name);
        printf("Enter salary of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%d", &e[i].salary[j]);
    }

    printf("\nID\tName\tTotal Salary\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total = total + e[i].salary[j];
        printf("%d\t%s\t%d\n", e[i].id, e[i].name, total);
    }
    return 0;
}
