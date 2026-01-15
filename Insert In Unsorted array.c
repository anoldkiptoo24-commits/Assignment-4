#include <stdio.h>

int main() {
    int arr[6], n, value, pos;

    printf("Input the size of array: ");
    scanf("%d", &n);

    printf("Input %d elements in the array:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }


    printf("The current list of the array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Input the value to be inserted: ");
    scanf("%d", &value);

    printf("Input the position where the value to be inserted: ");
    scanf("%d", &pos);

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;

    printf("After Insert the element the new list is: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
