#include <stdio.h>
void main()
{
    float unit;
    float charge, surcharge;
    printf("enter the value of total unit: ");
    scanf("%f", &unit);
    if (unit <= 50)
    {
        charge = unit * 0.50;
    }
    else if (unit <= 150)
    {
        charge = 25 + ((unit - 50) * 0.75);
    }
    else if (unit <= 250)
    {
        charge = 100 + ((unit - 100) * 1.20);
    }
    else
    {
        charge = 220 + ((unit - 250) * 1.50);
    }
    surcharge = charge + (charge * 0.2);
    printf("surcharge=%f", surcharge);
}
