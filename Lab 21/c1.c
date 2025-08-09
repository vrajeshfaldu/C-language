#include <stdio.h>
struct Distance
{
    int feet;
    int inches;
};
void main()
{
    struct Distance d1, d2, d3;
    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inches);
    d3.inches = d1.inches + d2.inches;
    if (d3.inches >= 12)
    {
        d3.feet = d1.feet + d2.feet + d3.inches / 12;
        d3.inches = d3.inches % 12;
    }
    else
    {
        d3.feet = d1.feet + d2.feet;
    }
    printf("Total distance = %d feet %d inches\n", d3.feet, d3.inches);
}
