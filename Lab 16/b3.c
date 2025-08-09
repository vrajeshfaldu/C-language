#include <stdio.h>
void main()
{
    int a;
    printf("Enter the number of rows and columns: ");
    scanf("%d", &a);
    int matrix[a][a], i, j;
    int sum = 0;
    printf("Enter values for a %dx%d matrix:\n", a, a);
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < a; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("Diagonal elements are:\n");
    for (i = 0; i < a; i++)
    {
        printf("%d\t", matrix[i][i]);
        sum += matrix[i][i];
    }
    printf("\nSum of diagonal elements: %d\n", sum);
}