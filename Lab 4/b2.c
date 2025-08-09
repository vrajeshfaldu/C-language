#include <stdio.h>
void main()
{
    int p, r, t;
    float interest;
    printf("enter the value of p:");
    scanf("%d", &p);
    printf("enter the value of r:");
    scanf("%d", &r);
    printf("enter the value of t:");
    scanf("%d", &t);
    interest = (p * r * t) / 100;
    printf("the simple interest is=%f", interest);
}