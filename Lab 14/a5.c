#include <stdio.h>
void main()
{
    int i, j, counter = 0;
    int a[5], b[5];
    for (i = 0, j = 0; i < 5, j < 5; i++, j++)
    {
        printf("Enter number height: ");
        scanf("%d %d", &a[i]);
        printf("Enter number weight: ");
        scanf("%d %d", &b[j]);
    }
    for (i = 0, j = 0; i < 5, j < 5; i++, j++)
    {
        if (a[i] > 170 && b[j] < 50)
            counter++;
    }
    printf("%d", counter);
}