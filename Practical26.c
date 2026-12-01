//Swap Two Numbers Using a Third Variable
// Question: Do variables ki values exchange karo using a temporary variable

#include<stdio.h>
int main(){
    int a,b,c;
    printf(" enter the value of a:");
    scanf("%d",&a);
    printf("enter the value of b: ");
    scanf("%d",&b);
    c=a;
    a=b;
    b=c;
    printf("the value of a: %d, the value of b: %d", a,b);
    return 0;
}
