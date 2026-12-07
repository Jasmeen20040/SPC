/* Defining a structure, declaring a variable, dot operator bookmark_border
Problem Statement

A library stores each book as a record with an ID, a title and a price. Define a structure Book with members id (int), title (char array) and price (float). Read one book's details into a struct Book variable and print each member on its own line.

Input Format

A single line containing an integer id, a string title (one word, no spaces) and a real number price, separated by spaces.

Output Format

Three lines:

Book ID: <id>

Title: <title>

Price: <price> (price printed with exactly 2 decimal places)

Constraints

1 ≤ id ≤ 10^6

1 ≤ length of title ≤ 30

0 ≤ price ≤ 10^5

Sample Input

101 CProgramming 450.5
Sample Output

Book ID: 101
Title: CProgramming
Price: 450.50
Explanation

The three values are stored in the members b.id, b.title and b.price and printed with the dot operator. The price 450.5 is shown as 450.50. */

#include <stdio.h>
struct Book{
    int id;
    char title[30];
    float price;
};
int main()
{
    struct Book b1;
    scanf("%d %30s %f",&b1.id,&b1.title,&b1.price);
    
    printf("Book ID: %d\n",b1.id);
    printf("Title: %s\n",b1.title);
    printf("Price: %.2f\n",b1.price);

    return 0;
}
