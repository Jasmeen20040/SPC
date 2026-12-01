#include<stdio.h>
void main(){
    float a,b,c,d,e;
   printf("enter the marks of 1st subject");
   scanf("%f", &a);
    printf("enter the marks of 2nd subject");
   scanf("%f", &b);
    printf("enter the marks of 3rd subject");
   scanf("%f", &c);
    printf("enter the marks of 4th subject");
   scanf("%f", &d);
    printf("enter the marks of 5th subject");
   scanf("%f", &e);
   //scanf("%f %f %f %f %f", &a,&b,&c,&d,&e);

   float average = (a+b+c+d+e) /5.0;
   printf("the average of five subjects is: %.2f", average);
}
