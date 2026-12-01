//  Vehicle Fuel Efficiency Analyzer

// Easy

// Problem Statement

// A transportation company wants to calculate the fuel efficiency of its vehicles.

// Write a C program that accepts the initial odometer reading, final odometer reading, and total fuel consumed in litres.

// Calculate the distance travelled, fuel efficiency in kilometres per litre, and estimated fuel cost if petrol costs ₹105 per litre.

// Display all calculated values with two decimal places. Assume the final odometer reading is greater than the initial reading and fuel consumption is positive.

// Sample Input

// 12000
// 12450
// 30

// Sample Output

// Distance Travelled: 450.00 km
// Fuel Consumed: 30.00 litres
// Fuel Efficiency: 15.00 km/l
// Total Fuel Cost: 3150.00


#include <stdio.h>

int main() {
    float initial_reading, final_reading, fuel_consumed;
    scanf("%f %f %f", &initial_reading, &final_reading, &fuel_consumed);

    float distance = final_reading - initial_reading;
    float efficiency = distance / fuel_consumed;
    float total_cost = fuel_consumed * 105.00;

    printf("Distance Travelled: %.2f km\n", distance);
    printf("Fuel Consumed: %.2f litres\n", fuel_consumed);
    printf("Fuel Efficiency: %.2f km/l\n", efficiency);
    printf("Total Fuel Cost: %.2f\n", total_cost);

    return 0;
}
