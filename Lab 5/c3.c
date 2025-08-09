#include <stdio.h>
void main()
{
    int n, multiplication, division;
    printf("enter the value of n: ");
    scanf("%d", &n);
    multiplication = n << 1;
    printf("multiplied by 2 is %d\n", multiplication);
    division = n >> 1;
    printf("divide by 2 is %d", division);
}