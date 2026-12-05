#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50], temp;
    int ch, i, j, len;

    do
    {
        printf("\n1. Length\n2. Concatenate\n3. Copy\n4. Compare\n5. Reverse\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %d\n", (int)strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                len = strlen(s1);
                for (i = 0, j = len - 1; i < j; i++, j--)
                {
                    temp = s1[i];
                    s1[i] = s1[j];
                    s1[j] = temp;
                }
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exit\n");
                break;
            default:
                printf("Wrong choice\n");
        }
    } while (ch != 6);
    return 0;
}
