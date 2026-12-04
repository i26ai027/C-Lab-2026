
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int count = 0;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u' || ch == 'A' ||
           ch == 'E' || ch == 'I' || ch == 'O' ||
           ch == 'U')
        {
            count++;
        }
    }

    printf("Total vowels = %d", count);

    fclose(fp);

    return 0;
}

