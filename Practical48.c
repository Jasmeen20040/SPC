/* second largest element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34. */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    int arr[100]; // Maximum size is 100 based on constraints
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // 1. Sort the array from largest to smallest
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    // 2. Find the first element smaller than the largest (arr[0])
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[0]) {
            printf("%d\n", arr[i]);
            return 0; // Print and exit immediately
        }
    }
    // 3. If all elements are equal, print -1
    printf("-1\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
