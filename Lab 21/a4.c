#include <stdio.h>
#include <string.h>
struct Student
{
    char name[100];
    float percentage;
    int age;
};
void main()
{
    struct Student s[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("enter student name: ");
        scanf("%s", s[i].name);
        printf("enter the percentage: ");
        scanf("%f", &s[i].percentage);
        printf("enter age: ");
        scanf("%d", &s[i].age);
    }
    for (i = 0; i < 5; i++)
    {
        printf("name=%s\n", s[i].name);
        printf("percentage=%f\n", s[i].percentage);
        printf("age:%d\n", s[i].age);
    }
}