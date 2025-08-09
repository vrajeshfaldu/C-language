#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c;
    printf("enter the lengths of the thre sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a + b > c && b + c > a && c + a > b)
    {
        if (a == b && b == c)
        {
            printf("the triangle is equilateral");
        }
        else if (a == b || b == c || c == a)
        {
            printf("the triangle is isosceles");
        }
        else
        {
            printf("the triangle is scalene");
        }
    }
    if ((a * a + b * b == c * c) || (a * a + c * c == b * b) || (b * b + c * c == a * a))
    {
        printf("the triangle is right angled");
    }
    else
    {
        printf("the entered sides do not form a triangle");
    }
}