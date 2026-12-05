#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i, n;

    printf("How many students? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter roll no, name and marks of student %d: ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nRoll\tName\tMarks\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%.1f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
