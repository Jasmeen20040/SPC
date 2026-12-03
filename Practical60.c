/* Right-Angled Number Triangle
Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.

 

Input Format:

A single integer N.

 

Output Format:

Print N lines forming the triangle (no trailing spaces), followed by one line:

Total = <count of numbers printed>

 

Constraints:

1 <= N <= 20

 

Sample Input:

4

 

Sample Output:

1

1 2

1 2 3

1 2 3 4

Total = 10

 

Explanation:

Row 1 prints 1, row 2 prints 1 2, row 3 prints 1 2 3, and row 4 prints 1 2 3 4. In total 1 + 2 + 3 + 4 = 10 numbers are printed.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    int count = 0;
    // Read the input integer N
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    // Outer loop for handling the rows
    for (int i = 1; i <= N; i++) {
        // Inner loop for printing numbers from 1 to i
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            count++;
            // Print space between numbers, but no trailing space at the end of the row
            if (j < i) {
                printf(" ");
            }
        }
        // Move to the next line after completing a row
        printf("\n");
    }
    // Print the total count of numbers printed
    printf("Total = %d\n", count);
    return 0;
}

*/
