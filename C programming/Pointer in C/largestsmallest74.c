// 74.Find largest & smallest matrix number

#include <stdio.h>

void findLargestAndSmallest(int *matrix, int rows, int cols, int *largest, int *smallest) {
    *largest = *matrix;
    *smallest = *matrix;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int current = *(matrix + i * cols + j);
            if (current > *largest) {
                *largest = current;
            }
            if (current < *smallest) {
                *smallest = current;
            }
        }
    }
}

int main() {
    int rows, cols;

    // Input matrix dimensions
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols];

    // Input matrix elements
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    int largest, smallest;

    // Find the largest and smallest elements
    findLargestAndSmallest((int *)matrix, rows, cols, &largest, &smallest);

    // Output the results
    printf("The largest element in the matrix is: %d\n", largest);
    printf("The smallest element in the matrix is: %d\n", smallest);

    return 0;
}
