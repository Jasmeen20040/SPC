// Smart Electricity Bill Calculator

// Easy

// Problem Statement

// An electricity company wants to generate monthly bills automatically. Write a C program that accepts the previous and current electricity meter readings.

// Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.

// Display the total payable amount.

// Sample Input

// 1250
// 1500

// Sample Output

// Units Consumed: 250
// Energy Charges: 1625.00
// Maintenance Charges: 150.00
// Electricity Duty: 81.25

#include<stdio.h>
int main(){
    
    int previous_readings,current_readings;
    int units_consumed,energy_charges;
    float Maintenance_charges;
    float Electricity_duty;
    
    printf("Enter previous readings: ");
    scanf("%d",&previous_readings);

    printf("Enter current readings: ");
    scanf("%d",&current_readings);
    
    units_consumed= current_readings- previous_readings;
    printf("Units Consumed: %d\n",units_consumed);

    energy_charges= units_consumed*6.50;
    printf("Energy charges: %d\n",energy_charges);

    Maintenance_charges= 150.00;
    printf("Maintenance Charges: %.2f\n",Maintenance_charges);

    Electricity_duty= (float)5/100 * (float)(energy_charges);
    printf("Electricity duty: %.2f\n", Electricity_duty);
    
    return 0;

 
} 
