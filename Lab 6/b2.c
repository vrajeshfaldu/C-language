#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c;
    printf("enter the value of a,b and c: ");
    scanf("%d %d %d", &a, &b, &c);
    double D = (b * b) - (4 * a * c);
    if (D == 0)
    {
        double D = sqrt(D);
        double root = (-b + D) / 2 * a;
        printf("root=%lf", root);
    }
    else if (D > 0)
    {
        double D = sqrt(D);
        double root1 = (-b + D) / 2 * a;
        double root2 = (-b - D) / 2 * a;
        printf("root1=%lf", root1);
        printf("root2=%lf", root2);
    }
    else
    {
        double D = sqrt(D * -1);
        double root1 = (-b + D) / 2 * a;
        double root2 = (-b - D) / 2 * a;
        printf("root1=%lfi", root1);
        printf("root2=%lfi", root2);
    }
}
