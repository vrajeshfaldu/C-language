#include <stdio.h>
void main()
{
    int i, size, counter = 0;
    printf("how many numbers you want enter?");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++)
    {
        if (a[i] %3== 0)
        {
            counter++;
        }
    }
    printf("%d", counter);
}