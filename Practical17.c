#include<stdio.h>
void main(){
    int a,b,c;
    printf("enter the numbers");
    scanf("%d %d %d",&a,&b,&c);
    //a = 20 b=10 c = 30

    if(a>b){
        if(a>c){
            printf("A is the largest");
        }
        else{
            printf("C is the largest");
        }
    }
    else if(b>a){
        if(b>c){
            printf("B is the largest");
        }
        else{
            printf("C is the largest");
        }
    }
    else{
        if(a>c){
            printf("A and B is greater than C");
        }
        else if(a>c){
            printf("A and B is lesser than C");
        }
        else{
            printf("All three are equal");
        }
    }
}
