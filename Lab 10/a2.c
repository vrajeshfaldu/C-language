#include <stdio.h>
void main()
{
    int i, n, sum = 0, numbers;
    float avg;
    printf("enter how many nember enter: ");
    scanf("%d", &n);
    printf("enter the number one by one:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &numbers);
        sum = sum + numbers;
    }
    avg = sum / n;
    printf("sum of the %d numbers=%d\n", n, sum);
    printf("average of the %dnumbers=%f", n, avg);
}