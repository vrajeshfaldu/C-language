#include <stdio.h>
void main()
{
    int size, i, max, min, sum = 0;
    float avg=0.0;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("enter the number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++)
    {
        sum = sum + a[i];
    }
    printf("sum=%d\n",sum);
    avg = sum / (size*1.0);
    printf("average=%.2f\n",avg);
    max = a[0];
    for (i = 0; i < size; i++)
    {
        if (max < a[i])
        {
            max = a[i];
        }
    }
    printf("max=%d\n",max);
    min =a[0];
    for (i = 0; i < size; i++)
    {
        if (min > a[i])
        {
            min = a[i];
        }
    }
    printf("min=%d",min);
}
