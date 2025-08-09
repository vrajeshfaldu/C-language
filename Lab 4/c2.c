#include <stdio.h>
void main()
{
    int total_days;
    int year, weeks, days;
    printf("enter the total_days: ");
    scanf("%d", &total_days);
    year = (total_days) / 365;
    weeks = (total_days % 365) / 7;
    days = total_days % 7;
    printf(" the time is %dyear,%dweeks,%ddays", year, weeks, days);
}