
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r1, c1, r2, c2;
    int i, j, k;
    int *A, *B, *C;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);

    if(c1 != r2)
    {
        printf("Matrix multiplication is not possible.");
        return 0;
    }

    A = (int*)malloc(r1*c1*sizeof(int));
    B = (int*)malloc(r2*c2*sizeof(int));
    C = (int*)malloc(r1*c2*sizeof(int));

    if(A == NULL || B == NULL || C == NULL)
    {
        printf("Memory allocation failed.");
        free(A);
        free(B);
        free(C);
        return 1;
    }

    printf("\nEnter first matrix:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            scanf("%d", A+i*c1+j);
        }
    }

    printf("\nEnter second matrix:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            scanf("%d", B+i*c2+j);
        }
    }

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            *(C+i*c2+j) = 0;

            for(k = 0; k < c1; k++)
            {
                *(C+i*c2+j) +=
                (*(A+i*c1+k)) * (*(B+k*c2+j));
            }
        }
    }

    printf("\nProduct of matrices:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            printf("%d ", *(C+i*c2+j));
        }
        printf("\n");
    }

    free(A);
    free(B);
    free(C);

    return 0;
}

