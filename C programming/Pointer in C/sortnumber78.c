// 78.Sort numbers in ascending order

#include <stdio.h>

void sortArray(int *array, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (*(array + i) > *(array + j)) {
                // Swap elements using a temporary variable
                int temp = *(array + i);
                *(array + i) = *(array + j);
                *(array + j) = temp;
            }
        }
    }
}

int main() {
    int size;

    // Input size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int array[size];

    // Input elements of the array
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < size; i++) {
        printf("Element [%d]: ", i);
        scanf("%d", &array[i]);
    }

    // Sort the array in ascending order
    sortArray(array, size);

    // Output the sorted array
    printf("The array in ascending order is:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(array + i));
    }
    printf("\n");

    return 0;
}
