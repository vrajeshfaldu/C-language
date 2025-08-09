#include <stdio.h>
#include <string.h>
struct Employee
{
    int id;
    char name[100];
    float salary;
    int age;
};
void main()
{
    struct Employee e1;
    e1.id = 101;
    strcpy(e1.name, "Krushi");
    e1.salary = 20000;
    e1.age = 20;
    printf("id=%d\n", e1.id);
    printf("name=%s\n", e1.name);
    printf("salary=%.2f\n", e1.salary);
    printf("age=%d\n", e1.age);
}
