#include <stdio.h>
void main()
{
    int sum = 0, num = 1, count = 0, square;
    float average;
    while (count < 10)
    {
        square = num * num;
        if (square % 10 == 3)
        {
            sum = sum + square;
            count++;
        }
        num++;
    }
    average = sum / 10;
    printf("%d\n", sum);
    printf("%.2f", average);
}