#include <stdio.h>

int main() {
    int x = 2, y = 2, z = 2; // Dimensions of the 3D array
    int matrix[2][2][2]; // Declare a 3D array
    int sum = 0;

    // Initialize the matrix with values
    printf("Enter the elements of a 2x2x2 matrix:\n");
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                printf("Enter element [%d][%d][%d]: ", i, j, k);
                scanf("%d", &matrix[i][j][k]);
            }
        }
    }

    // Print the 3D matrix
    printf("\nThe entered matrix is:\n");
    for (int i = 0; i < x; i++) {
        printf("Layer %d:\n", i + 1);
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                printf("%d ", matrix[i][j][k]);
                sum += matrix[i][j][k]; // Calculate the sum of all elements
            }
            printf("\n");
        }
        printf("\n");
    }

    // Print the sum of all elements
    printf("The sum of all elements in the 3D matrix is: %d\n", sum);

    return 0;
}
