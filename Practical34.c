#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int start = 1; start <= n / 2; start++) {
        int sum = 0;
        int current = start;
        while (sum < n) {
            sum += current;
            if (sum == n) {
                for (int k = start; k <= current; k++) {
                    printf("%d", k);
                    if (k < current) {
                        printf(" ");
                    }
                }
                printf("\n");
                count++;
                break;
            }
            current++;
        }
    }
    printf("%d\n", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
