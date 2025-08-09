#include <stdio.h>
#include <string.h>
struct Date
{
    int date;
    int month;
    int year;
};
struct Student
{
    char name[100];
    struct Date dob;
};
void main()
{
    struct Student s1 = {"Priyanshi", 5, 3, 2007};
    printf("%s\n%d\n%d\n%d\n", s1.name, s1.dob.date, s1.dob.month, s1.dob.year);
}