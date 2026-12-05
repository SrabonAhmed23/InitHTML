#include <stdio.h>
int main()
{
    char main[50];
    printf("Enter the Mainstring:");
    gets(main);
    int len1 = 0;
    int k = 0;
    while (main[k] != '\0')
    {
        len1++;
        k++;
    }
    int len2 = 0, found = 0, i, j;
    char sub[40];
    printf("Enter the Substring:");
    gets(sub);
    int m = 0;
    while (sub[m] != '\0')
    {
        len2++;
        m++;
    }
    for (i = 0; i < len1 - len2; i++)
    {
        found = 1;
        for (j = 0; j < len2; j++)
        {
            if (main[i + j] != sub[j])
            {
                found = 0;
                break;
            }
        }

        if (found)
        {
            printf("substring found at index:%d\n", i);
            return 0;
        }
    }
    printf("substring not found\n");

    return 0;
}
