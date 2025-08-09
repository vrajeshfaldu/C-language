#include <stdio.h>
void main()
{
    int size, i, j, a;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int num[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &num[i]);
    }
    for (i = 0; i < size; ++i)
    {
        for (j = i + 1; j < size; ++j)
        {
            if (num[i] > num[j])
            {
                a = num[i];
                num[i] = num[j];
                num[j] = a;
            }
        }
    }
    printf("the number in asending order is:\n ");
    for (i = 0; i < size; ++i)
    {
        printf("%d\n", num[i]);
    }
}