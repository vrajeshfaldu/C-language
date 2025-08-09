#include <stdio.h>
void main()
{
    int r, c, i, j;
    printf("Enter the number of rows and columns of the matrices: ");
    scanf("%d %d", &r, &c);
    int mat1[r][c], mat2[r][c], sum[r][c];
    int(*ptr1)[c] = mat1, (*ptr2)[c] = mat2, (*ptrSum)[c] = sum;
    printf("Enter elements of the first matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", (*(ptr1 + i) + j));
        }
    }
    printf("Enter elements of the second matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", (*(ptr2 + i) + j));
        }
    }
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            *(*(ptrSum + i) + j) = *(*(ptr1 + i) + j) + *(*(ptr2 + i) + j);
        }
    }
    printf("Sum of the two matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ", *(*(ptrSum + i) + j));
        }
        printf("\n");
    }
}