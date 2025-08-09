#include <stdio.h>
void main()
{
    int students[20][2],i;
    printf("Enter roll number and marks for 20 students:\n");
    for (i = 0; i < 20; i++)
    {
        printf("Student %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &students[i][0]);
        printf("Enter Marks: ");
        scanf("%d", &students[i][1]);
    }
    printf("\nRoll Number and Marks of 20 Students:\n");
    printf("Roll Number\tMarks\n");
    for (i = 0; i < 20; i++)
    {
        printf("%d\t\t%d\n", students[i][0], students[i][1]);
    }
}