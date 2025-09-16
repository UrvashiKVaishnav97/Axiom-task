// 59.Construct a single dimension array of integers to find 
// list of all elements , sum, average, maximum, minimum

#include <stdio.h>
#include <limits.h> // For INT_MAX and INT_MIN

#define SIZE 10 // Define the size of the array

int main() {
    // Define a single-dimensional array of integers
    int array[SIZE] = {23, 45, 12, 89, 37, 56, 78, 10, 5, 67};

    int sum = 0;
    int max = INT_MIN;
    int min = INT_MAX;

    // Print all elements of the array
    printf("All elements in the array:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", array[i]);

        // Calculate sum
        sum += array[i];

        // Find maximum
        if (array[i] > max) {
            max = array[i];
        }

        // Find minimum
        if (array[i] < min) {
            min = array[i];
        }
    }
    printf("\n");

    // Calculate average
    float average = (float)sum / SIZE;

    // Print the results
    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);

    return 0;
}
