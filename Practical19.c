#include <stdio.h>

int main() {
    int size;
    printf("Enter the size of array: ");
    scanf("%d", &size);

    int mark[size];

    // Input elements
    for (int i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &mark[i]);
    }

    // Assume first element is minimum
    int min = mark[0];

    // Find minimum element
    for (int i = 1; i < size; i++) {
        if (mark[i] < min) {
            min = mark[i];
        }
    }

    // Print elements
    printf("\nArray elements are: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", mark[i]);
    }

    printf("\n Minimum marks = %d", min);

    return 0;
}
