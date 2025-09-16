// 79.Find sum of non-diagonal elements

#include <stdio.h>

int sumNonDiagonal(int *matrix, int rows, int cols) {
    int sum = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Check if the element is not on the diagonal
            if (i != j) {
                sum += *(matrix + i * cols + j); // Access element using pointer arithmetic
            }
        }
    }

    return sum;
}

int main() {
    int rows, cols;

    // Input dimensions of the matrix
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols];

    // Input elements of the matrix
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Find the sum of non-diagonal elements
    int sum = sumNonDiagonal((int *)matrix, rows, cols);

    // Output the result
    printf("The sum of the non-diagonal elements is: %d\n", sum);

    return 0;
}
