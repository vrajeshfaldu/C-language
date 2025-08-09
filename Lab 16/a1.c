#include <stdio.h>
void main() {
    int r, c,i,j;
    printf("Enter the number of rows: ");
    scanf("%d", &r);
    printf("Enter the number of columns: ");
    scanf("%d", &c);
    int matrix[r][c];
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j <c; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("The matrix is:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j <c; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}
