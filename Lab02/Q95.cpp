
#include <stdio.h>

struct employee
{
    int empno;
    char name[50];
    float basicpay;
};

int main()
{
    struct employee employ[50];
    struct employee *ptr;
    int n, i;

    ptr = employ;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter employee number: ");
        scanf("%d", &(ptr+i)->empno);

        printf("Enter employee name: ");
        scanf("%s", (ptr+i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(ptr+i)->basicpay);
    }

    printf("\nEmployee Details\n");

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee Number: %d", (ptr+i)->empno);
        printf("\nEmployee Name: %s", (ptr+i)->name);
        printf("\nBasic Pay: %.2f\n", (ptr+i)->basicpay);
    }

    return 0;
}

