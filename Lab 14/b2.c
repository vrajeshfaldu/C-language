#include <stdio.h>
#include <math.h>
void main()
{
    int i, size;
    double sum = 0.0, avg = 0.0, p = 1.0, hs, gm, hm;
    printf("how many numbers you want enter?");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
        p = p * a[i];
        hs = hs + 1.0 / a[i];
    }
    avg = sum / size;
    gm = pow(p, 1.0 / size);
    hm = size / hs;
    printf("%lf %lf %lf", avg, gm, hm);
}