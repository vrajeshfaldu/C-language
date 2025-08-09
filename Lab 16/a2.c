#include <stdio.h>
void main()
{
    int matrix[3][3];
    int positiveCount = 0, negativeCount = 0, zeroCount = 0,i,j;
    printf("Enter 9 elements for a 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (matrix[i][j] > 0)
            {
                positiveCount++;
            }
            else if (matrix[i][j] < 0)
            {
                negativeCount++;
            }
            else
            {
                zeroCount++;
            }
        }
    }
    printf("Positive elements: %d\n", positiveCount);
    printf("Negative elements: %d\n", negativeCount);
    printf("Zero elements: %d\n", zeroCount);
}