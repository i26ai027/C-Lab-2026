
#include <stdio.h>

#define BIG(a,b) ((a) > (b) ? (a) : (b))

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    result = BIG(a,b);

    printf("Biggest number = %d", result);

    return 0;
}

