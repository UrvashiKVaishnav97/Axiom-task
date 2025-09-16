// 76.Reverse an array using DMA

#include <stdio.h>
#include <stdlib.h> 

void reverseArray(int *array, int size) {
    int temp;
    for (int i = 0; i < size / 2; i++) {
        // Swap elements
        temp = *(array + i);
        *(array + i) = *(array + size - 1 - i);
        *(array + size - 1 - i) = temp;
    }
}

int main() {
    int size;

    // Input the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int *array = (int *)malloc(size * sizeof(int));
    if (array == NULL) {
        printf("Memory allocation failed!\n");
        return 1; 
    }

    // Input array elements
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < size; i++) {
        printf("Element [%d]: ", i);
        scanf("%d", (array + i));
    }

    // Reverse the array
    reverseArray(array, size);

    // Output the reversed array
    printf("The reversed array is:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(array + i));
    }
    printf("\n");

    // Free the allocated memory
    free(array);

    return 0;
}
