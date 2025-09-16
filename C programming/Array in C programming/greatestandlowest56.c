// 56 Find the greatest and lowest among array elements
// Demonstrating 2-D array 

#include <stdio.h>
#include <limits.h> // For INT_MIN and INT_MAX

int main() {
    int rows, cols;

    // Read the size of the 2D array
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Declare the 2D array
    int array[rows][cols];

    // Input elements of the array
    printf("Enter the elements of the 2D array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &array[i][j]);
        }
    }

    // Initialize variables to find greatest and lowest
    int greatest = INT_MIN;
    int lowest = INT_MAX;

    // Traverse the array to find the greatest and lowest elements
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (array[i][j] > greatest) {
                greatest = array[i][j];      //storing the variable
            }
            if (array[i][j] < lowest) {
                lowest = array[i][j];
            }
        }
    }

    // Print the 2D array
    printf("\nThe 2D array is:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }

    // Print the results
    printf("\nGreatest element: %d\n", greatest);
    printf("Lowest element: %d\n", lowest);

    return 0;
}
