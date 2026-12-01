//Input temperature in Celsius and convert it into Fahrenheit.

#include<stdio.h>
int main(){
    float f, c;
    printf("Enter temperature in celsius: ");
    scanf("%f",&c);
    f= (9.0 / 5.0) * c + 32;
    printf("fahrenhiet = %.2f",f);
return 0;
}
