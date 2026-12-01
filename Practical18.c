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


    int max = mark[0]; 

    for (int i = 1; i < size; i++) {
        if (mark[i] > max) {
            max = mark[i]; 
        }
    }
    printf("The maximum mark is: %d\n", max); 

    return 0;
}
