#include<stdio.h>

// Function declarations placed before main() to fix implicit declaration warnings
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float div_num(float a, float b) {
    return a / b;
}

int main() {
    char choice;
    int a, b;

    printf("1. Addition using '+'\n");
    printf("2. Subtraction using '-'\n");
    printf("3. Multiplication using '*'\n");
    printf("4. Division using '/'\n\n");

    printf("Enter the choice: ");
    scanf(" %c", &choice);

    switch(choice) {
        case '+':
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The sum of two numbers is %d\n", add(a, b));
            break;

        case '-':
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The difference of two numbers is %d\n", sub(a, b));
            break;

        case '*':
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The multiplication of two numbers is %d\n", mul(a, b));
            break;

        case '/':
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            if (b == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("The division of two numbers is %.2f\n", div_num((float)a, (float)b));
            }
            break;

        default:
            printf("Invalid input\n");
            break;
    }

    return 0;
}
