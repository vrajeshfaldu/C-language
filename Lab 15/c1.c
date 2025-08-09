#include <stdio.h>
void main() {
    int size,i;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    int first_max = a[0];
    int second_max = a[0];
    for (i = 1; i < size; i++) {
        if (a[i] > first_max) {
            second_max = first_max;
            first_max = a[i];
        } else if (a[i] > second_max && a[i] != first_max) {
            second_max = a[i];
        }
    }
    printf("The largest element is %d\n", first_max);
    printf("The second largest element is %d\n", second_max);
}
