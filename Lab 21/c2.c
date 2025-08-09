#include <stdio.h>
struct Time
{
    int hh;
    int mm;
    int ss;
};
void main()
{
    struct Time t1, t2, t3;
    printf("Enter first time(hour minutes seconds): ");
    scanf("%d %d %d", &t1.hh, &t1.mm, &t1.ss);
    printf("Enter second time(hour minutes seconds): ");
    scanf("%d %d %d", &t2.hh, &t2.mm, &t2.ss);
    t3.ss = t1.ss + t2.ss;
    if (t3.ss >= 60)
    {
        t3.mm = t1.mm + t2.mm + t3.ss / 60;
        t3.ss = t3.ss % 60;
    }
    else
    {
        t3.mm = t1.mm + t2.mm;
    }
    if (t3.mm >= 60)
    {
        t3.hh = t1.hh + t2.hh + t3.mm / 60;
        t3.mm = t3.mm % 60;
    }
    else
    {
        t3.hh = t1.hh + t2.hh;
    }
    printf("Total distance = %d hours %d minutes %d seconds\n", t3.hh, t3.mm, t3.ss);
}
