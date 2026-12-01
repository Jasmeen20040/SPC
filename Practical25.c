#include<stdio.h>
int main(){
    float si,p,r,t;
    printf("Enter the principal, rate, time");
    scanf("%f %f %f",&p,&r,&t);
    si= (p*r*t)/100;
    printf("simple interest= %.2f",si);
return 0;
}




