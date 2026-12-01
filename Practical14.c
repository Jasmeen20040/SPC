//to check a number is pallidrome
//eye - reverse - eye
//111, 121, 12321, 1234321, 123454321

//take a input
//logic- each digit, operation digit and reduce a digit from number
// check number == reverse if true pallidrome else not a pallidrome

//sample input 121
//sample output pallidrome

//n=121
//while(n>0)
//digit = n%10
//
//m = n/10


#include<stdio.h>
void main(){
    int n,reverse=0;
    printf("Enter the number");
    scanf("%d",&n);
    
    int original = n;

    //logic
    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        n=n/10;
  }
  if(reverse==original){
    printf("Pallindrome");
  }else{
    printf("Not a pallindrome");
}
}

// 12345654321 is not pallidrome in this program so if you want to make it pallindrome use "long long"
//long long int n;
//long long int reverse=0;
//long long int original=0;
