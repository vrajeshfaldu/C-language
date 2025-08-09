#include <stdio.h>
#include <math.h>
void main()
{
    int i = 1;
    while (i <= 10)
    {
        printf("n:%d,square root:%.2f\n", i, sqrt(i));
        i++;
    }
}