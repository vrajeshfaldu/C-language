#include <stdio.h>
void main() { 
    int r, c,i,j;
    
    int matrix[r][c],transpose[c][r];
    printf("Enter the number of rows: ");
    scanf("%d", &r);
    printf("Enter the number of columns: ");
    scanf("%d", &c);
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j <c; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    for ( i = 0; i < r; i++) { 
        for ( j = 0; j < c; j++) { 
            transpose[j][i] = matrix[i][j]; 
        } 
    } 
    printf("Transpose of the matrix is:\n"); 
    for ( i = 0; i < c; i++) { 
        for ( j = 0; j < r; j++) { 
            printf("%d\t", transpose[i][j]); 
        } 
        printf("\n"); 
    } 
} 