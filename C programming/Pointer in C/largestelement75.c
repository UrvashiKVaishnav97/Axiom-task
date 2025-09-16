#include <stdio.h>

int findLargest(int *array, int size) {
    int largest = *array; // Initialize the largest with the first element

    for (int i = 1; i < size; i++) {
        if (*(array + i) > largest) {
            largest = *(array + i); // Update largest if current element is greater
        }
    }

    return largest;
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

    // Find and display the largest element
    int largest = findLargest(array, size);
    printf("The largest element in the array is: %d\n", largest);

    return 0;
}
