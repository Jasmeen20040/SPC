//FizzBuzz Using else-if Ladder//
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    // Read the single integer N
    if (scanf("%d", &N) != 1) {
        return 1;
    }
    // Loop through numbers from 1 to N
    for (int i = 1; i <= N; i++) {
        // The order of conditions matters! 
        // We must check divisibility by both 3 and 5 first.
        if (i % 3 == 0 && i % 5 == 0) {
            printf("FizzBuzz\n");
        } 
        else if (i % 3 == 0) {
            printf("Fizz\n");
        } 
        else if (i % 5 == 0) {
            printf("Buzz\n");
        } 
        else {
            printf("%d\n", i);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
