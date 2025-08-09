#include <stdio.h>
int max3(int a, int b, int c);
void main()
{
    int x, y, z,res;
    printf("enter the value of x: ");
    scanf("%d", &x);
    printf("enter the value of y: ");
    scanf("%d", &y);
    printf("enter the value of z: ");
    scanf("%d", &z);
    res=max3(x, y, z);
    printf("%d",res);
}
int max3(int a, int b, int c)
{
    int max;
    if (a > b)
    {
        max = a;
    }
    else
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }
    return max;
}