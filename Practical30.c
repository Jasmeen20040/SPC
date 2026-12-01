// Question 8: Three-Digit Number Analyzer

// Medium

// Problem Statement

// Write a C program that accepts a positive three-digit integer and performs the following operations:

// * Extracts its individual digits.
// * Calculates the sum of the digits.
// * Calculates the product of the digits.
// * Reverses the number.
// * Determines whether the original number is a palindrome.

// Use arithmetic and relational operators to perform these operations without loops or conditional statements.

// Sample Input 1

// 121

// Sample Output 1

// First Digit: 1
// Second Digit: 2
// Third Digit: 1
// Sum of Digits: 4
// Product of Digits: 2
// Reversed Number: 121
// Palindrome: Yes

// Sample Input 2

// 345

// Sample Output 2

// First Digit: 3
// Second Digit: 4
// Third Digit: 5
// Sum of Digits: 12
// Product of Digits: 60
// Reversed Number: 543
// Palindrome: No



#include<stdio.h>
int main(){
    int num;

    printf("enter number: ");
    scanf("%d",&num);

    int d1= num/100;
    int d2= (num/10)%10;
    int d3= num%10;
int sum= d1+d2+d3;
int product=d1*d2*d3;
int reversed = (d3*100)+(d2*10)+d1;


printf("first digit: %d\n", d1);
printf("2nd digit: %d\n", d2);
printf("3rd digit: %d\n", d3);
printf("sum of digits: %d\n", sum);
printf("product of digits: %d\n", product);
printf("reverse number: %d\n", reversed);
printf("pallindrome: %s\n", (num==reversed)?"yes":"no");
return 0;
}
