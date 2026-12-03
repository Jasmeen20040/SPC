/* Palindrome Number Using while Loop
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

 

Constraints:

0 <= n <= 10^9

 

Sample Input:

12321

 

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

 

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n, original_num, reversed_num = 0;
    int digit_count = 0;
    if (scanf("%lld", &n) != 1) {
        return 1;
    }
    original_num = n;
    if (original_num == 0) {
        printf("Reverse = 0\n");
        printf("Digits = 1\n");
        printf("Palindrome\n");
        return 0;
    }
    while (n > 0) {
        int digit = n % 10;
        reversed_num = (reversed_num * 10) + digit;
        digit_count++;
        n /= 10;
    }
    printf("Reverse = %lld\n", reversed_num);
    printf("Digits = %d\n", digit_count);
    if (original_num == reversed_num) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

*/
