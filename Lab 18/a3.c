#include <stdio.h>
void si(int, int, int);
void main()
{
    int p, r, t;
    printf("enter the value of p:");
    scanf("%d", &p);
    printf("enter the value of r:");
    scanf("%d", &r);
    printf("enter the value of t:");
    scanf("%d", &t);
    si(p, r, t);
}
void si(int p, int r, int t)
{
    float si = (p * r * t) / 100.0;
    printf("simple interest is:%.2f", si);
}