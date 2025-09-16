// 81.Find sum of lower triangular elements

#include <stdio.h>

int sumLowerTriangle(int *matrix, int rows, int cols) {
    int sum = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j <= i; j++) {  // For lower triangular elements
            sum += *(matrix + i * cols + j); // Access element using pointer arithmetic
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

    // Find the sum of lower triangular elements
    int sum = sumLowerTriangle((int *)matrix, rows, cols);

    // Output the result
    printf("The sum of the lower triangular elements is: %d\n", sum);

    return 0;
}
