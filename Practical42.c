/* Problem Statement
Write a recursive function int isSorted(int arr[], int n) that returns 1 if the first n elements are in non-decreasing order (equal neighbours are allowed), otherwise 0. No loops are allowed inside isSorted().
Input Format: Line 1: n. Line 2: n space-separated integers.
Output Format: Sorted or Not Sorted
Constraints: 1 ≤ n ≤ 1000; -10⁶ ≤ arr[i] ≤ 10⁶
Sample Input
5
1 3 3 7 9
Sample Output
Sorted */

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
