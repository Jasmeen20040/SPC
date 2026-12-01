#include <stdio.h>


int main(){
    int n,flag=0;
    printf("enter the number");
    scanf("%d",&n);

    //logic
    //number divisibility check from 2 to n-1
    //at any place it gets divisible by any other number we will stop the loop
    //print result

    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            flag =1;
            break;
            //return 0;
        }
    }
if(flag==0){
    printf("number is prime");

}
else
    printf("number is not prime");
}
