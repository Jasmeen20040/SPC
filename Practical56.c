/* Hollow Diamond Using Numbers
Problem Statement
A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

The top and bottom rows contain only the digit 1.
The upper half increases the boundary digit from 1 to N.
The lower half decreases the boundary digit from N - 1 to 1.
Only the two boundary positions of each row contain digits.
All other positions must contain the character 0.
The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format
A single integer N.

Output Format
Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints
2 ≤ N ≤ 9*/

#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    int total_rows = 2 * n - 1;
    int center = n; // 1-based index of the center column
    for (int r = 1; r <= total_rows; r++) {
        // Step 1: Determine the digit to print for the current row
        int digit_val;
        if (r <= n) {
            digit_val = r;         // Increasing top half
        } else {
            digit_val = 2 * n - r; // Decreasing bottom half
        }
        // Step 2: Calculate the two columns where the digit should be placed
        int left_col = center - (digit_val - 1);
        int right_col = center + (digit_val - 1);
        // Step 3: Print the characters for the current row
        for (int c = 1; c <= total_rows; c++) {
            if (c == left_col || c == right_col) {
                printf("%d", digit_val);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}
