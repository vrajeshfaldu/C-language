#include <stdio.h>
void main()
{
    int size, i, sum = 0, counter = 0;
    float avg;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++)
    {
        sum = sum + a[i];
    }
    avg = sum / size;
    printf("average=%.2f\n", avg);
    for (i = 0; i < size; i++)
    {
        if (avg < a[i])
        {
            counter++;
        }
    }
    printf("%d", counter);
}