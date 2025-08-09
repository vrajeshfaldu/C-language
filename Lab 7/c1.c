#include <stdio.h>
void main()
{
    int a, b;
    printf("enter the value of a: ");
    scanf("%d", &a);
    printf("enter the value of b: ");
    scanf("%d", &b);
    (a ^ b) ? (printf("number is not equal")) : (printf("number is equal"));
}