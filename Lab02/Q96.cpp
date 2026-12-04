
#include <stdio.h>
#include <string.h>

int main()
{
    char str[50][50];
    char *p[50];
    char temp[50];
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i+1);
        scanf("%s", str[i]);
        p[i] = str[i];
    }

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(strcmp(p[j], p[j+1]) > 0)
            {
                strcpy(temp, p[j]);
                strcpy(p[j], p[j+1]);
                strcpy(p[j+1], temp);
            }
        }
    }

    printf("\nStrings in ascending order:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", p[i]);
    }

    return 0;
}

