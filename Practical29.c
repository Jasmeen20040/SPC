// Question 9: Smart Parking Fee Calculator

// Medium

// Problem Statement

// A shopping mall charges parking fees based on the duration of parking.

// The parking rates are:

// * Car: ₹30 per hour
// * Two-wheeler: ₹15 per hour

// Any partially completed hour is charged as a full hour.

// Write a C program that accepts the vehicle type (1 for car and 2 for two-wheeler), entry time, and exit time in hours and minutes using a 24-hour clock.

// Calculate the total parking duration and parking fee using arithmetic and conditional operators.

// Assume the vehicle enters and exits on the same day, the exit time is later than the entry time, and the vehicle type is valid.

// Sample Input

// 1
// 10 30
// 13 45

// Sample Output

// Vehicle Type: Car
// Parking Duration: 3 Hours 15 Minutes
// Chargeable Hours: 4
// Parking Rate: 30
// Total Parking Fee: 120

#include <stdio.h>

int main() {
    int type, in_h, in_m, out_h, out_m;
    scanf("%d %d %d %d %d", &type, &in_h, &in_m, &out_h, &out_m);

    // 1. Find duration in hours and minutes
    int h = out_h - in_h;
    int m = out_m - in_m;

    // Handle negative minutes case (e.g., 10:30 to 12:15)
    if (m < 0) {
        m += 60;
        h -= 1;
    }

    // 2. Extra minutes count as 1 full extra hour
    int chargeable = (m > 0) ? (h + 1) : h;

    // 3. Set rate and calculate fee
    int rate = (type == 1) ? 30 : 15;
    int fee = chargeable * rate;

    // 4. Output results
    printf("Vehicle Type: %s\n", (type == 1) ? "Car" : "Two-wheeler");
    printf("Parking Duration: %d Hours %d Minutes\n", h, m);
    printf("Chargeable Hours: %d\n", chargeable);
    printf("Parking Rate: %d\n", rate);
    printf("Total Parking Fee: %d\n", fee);

    return 0;
}
