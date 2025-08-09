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
            if (matrix[i][j] == 0)
            {
                zeroCount++;
            }
        }
    }
    int totalElements = a * a;
    if (zeroCount > totalElements / 2)
    {
        printf("The matrix is a sparse matrix.\n");
    }
    else
    {
        printf("The matrix is not a sparse matrix.\n");
    }
}