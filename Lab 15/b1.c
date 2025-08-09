#include <stdio.h>
void main() {
    int size, i, j, count = 0;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    int k = 0;
    int temp[size];
    for (i = 0; i < size; i++) {
        int isDuplicate = 0;
        for (j = 0; j < k; j++) {
            if (a[i] == temp[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            temp[k++] = a[i];
        }
    }
    for (i = 0; i < k; i++) {
        a[i] = temp[i];
    }
    printf("Array without duplicates: ");
    for (i = 0; i < k; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
