#include <stdio.h>
void main()
{
    int a, b, c, large;
    printf("enter the value of a : ");
    scanf("%d", &a);
    printf("enter the value of b : ");
    scanf("%d", &b);
    printf("enter the value of c: ");
    scanf("%d", &c);
    large = (a > b) ? ((a > c) ? (a) : (c)) : ((b > c) ? (b) : (c));
    printf("largest number is %d", large);
}
