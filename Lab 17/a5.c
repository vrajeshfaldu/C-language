#include <stdio.h>
void main()
{
    int n, i;
    printf("enter the numbers of elements: ");
    scanf("%d", &n);
    int a[n];
    int *ptr = a;
    printf("%d\n", ptr);
    for (i = 0; i < n; i++)
    {
        printf("enter the element: ");
        scanf("%d", (ptr + i));
    }
    printf("array elements are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", *(ptr + i));
    }
}