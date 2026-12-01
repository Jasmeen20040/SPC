//Student Academic Performance Calculator

// Easy

// Problem Statement

// A university wants to automate the calculation of students’ academic performance. Write a C program that accepts marks obtained in five subjects, each out of 100.

// The program must calculate the total marks, percentage, and average marks. It should also determine whether the student has passed all subjects, assuming the minimum passing marks in each subject are 40.

// Sample Input

// 78 85 69 92 76

// Sample Output

// Total Marks: 400
// Percentage: 80.00
// Average Marks: 80.00
// Result: Pass

#include<stdio.h>
int main(){
    int total_marks,m1,m2,m3,m4,m5;
    float percentage,average_marks;
    printf("Enter marks obtained in 5 subjects(0-100): ");
    scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
total_marks= m1+m2+m3+m4+m5;
printf("The total marks is: %d\n", total_marks);
average_marks= (m1+m2+m3+m4+m5)/5;
printf("Average marks is: %.2f\n", average_marks);
percentage= (total_marks/500.0)*100;
printf("The percentage is: %f\n", percentage);
if(m1>=40 && m2>=40 && m3>=40 && m4>=40 && m5>=40){
    printf("PASS\n");
}
else{
    printf("FAIL");
}
return 0;
}


