// Read total distance to be travel by biker with the maximum speed 50 km / Hr and average fuel consumption 45 km/liter. Compute total time and fuel required to cover the given distance.

#include <stdio.h>

int main() {
    float distance, timeRequired, fuelRequired;
    float maxSpeed = 50.0;
    float fuelConsumption = 45.0;

    printf("Enter the total distance to be traveled (in km): ");
    scanf("%f", &distance);

    timeRequired = distance / maxSpeed;
    fuelRequired = distance / fuelConsumption;

    printf("\nTotal Distance: %.2f km\n", distance);
    printf("Time Required: %.2f hours\n", timeRequired);
    printf("Fuel Required: %.2f liters\n", fuelRequired);

    return 0;
}
