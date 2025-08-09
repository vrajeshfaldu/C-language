#include <stdio.h>
void main()
{
    int total_seconds;
    int hours, minutes, seconds;
    printf("enter the total seconds: ");
    scanf("%d", &total_seconds);
    hours = (total_seconds) / 3600;
    minutes = (total_seconds % 3600) / 60;
    seconds = total_seconds % 60;
    printf(" the time is %d:%d:%d", hours, minutes, seconds);
}