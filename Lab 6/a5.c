#include <stdio.h>
void main()
{
    int mark, a, b, c, d, e;
    float per;
    printf("enter the marks of subjects: ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
    per = (a + b + c + d + e) / 5.0;
    printf("percentage=%.2f\n", per);
    if (per > 70)
    {
        printf("distinction");
    }
    else if (per >= 61 && per <= 70)
    {
        printf("first class");
        }
    else if (per >= 46 && per <= 60)
    {
        printf("second class");
    }
    else if (per >= 36 && per <= 45)
    {
        printf("pass");
    }
    else if (per <= 35)
    {
        printf("fail");
    }
}