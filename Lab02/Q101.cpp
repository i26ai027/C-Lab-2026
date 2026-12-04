
#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s.roll);

        printf("Enter name: ");
        scanf("%s", s.name);

        printf("Enter marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n",
                s.roll, s.name, s.marks);
    }

    fclose(fp);

    printf("\nData appended successfully.");

    return 0;
}

