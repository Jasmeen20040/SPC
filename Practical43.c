/* Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.
Input Format
•	A single line of text.
Output Format
•	Four lines, exactly in this form:
•	Vowels: <count>
•	Consonants: <count>
•	Digits: <count>
•	Spaces: <count>
Constraints
•	1 ≤ length of line ≤ 200
Sample Input
Hello World 2026
Sample Output
Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2   */


#include <stdio.h>
#include<ctype.h>
int main()
{
    char str[200];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            char ch = tolower((unsigned char)str[i]);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else if (ch >= 'a' && ch <= 'z') {
                consonants++;
            } else if (ch >= '0' && ch <= '9') {
                digits++;
            } else if (ch == ' ') {
                spaces++;
            }
        }
    }
   printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}

