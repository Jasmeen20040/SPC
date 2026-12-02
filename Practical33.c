#include <stdio.h>
int isSorted(int arr[], int n) {
    // Base case: an array with 0 or 1 element is always sorted
    if (n <= 1) {
        return 1;
    }
    // Check if the last two elements are out of order
    if (arr[n - 2] > arr[n - 1]) {
        return 0;
    }
    // Recursively check the remaining first n - 1 elements
    return isSorted(arr, n - 1);
}
int main() {
    int n;
    // Read the number of elements
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int arr[1000];
    // Read n space-separated integers
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Output result based on the function's return value
    if (isSorted(arr, n)) {
        printf("Sorted\n");
    } else {
        printf("Not Sorted\n");
    }
    return 0;
}
