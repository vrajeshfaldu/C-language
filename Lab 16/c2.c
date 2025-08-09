#include <stdio.h>
void main()
{
    int a;
    printf("Enter the number of rows and columns: ");
    scanf("%d", &a);
    int matrix[a][a], i, j;
    int zeroCount = 0;
    printf("Enter values for a %dx%d matrix:\n", a, a);
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < a; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("The upper triangular matrix is:\n");
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < a; j++)
        {
            if (i <= j)
            {
                printf("%d\t", matrix[i][j]);
            }
            else
            {
                printf("0\t");
            }
        }
        printf("\n");
    }
}