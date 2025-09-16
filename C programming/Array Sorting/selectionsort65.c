/*Selection sort in C: C program for selection sort to sort numbers. This code implements selection sort algorithm to arrange numbers of an array in ascending order. With a little modification, it will arrange numbers in descending order.
 */
// Selection sort algorithm implementation in C
#include <stdio.h>

void main()
{
    int array[100], n, c, d, position, swap;

    printf("Enter number of elements\n");
    scanf("%d", &n);

    printf("Enter %d integers\n", n);

    // Read the elements into the array
    for (c = 0; c < n; c++)
        scanf("%d", &array[c]);

    // Selection sort algorithm starts here
    // Outer loop iterates through each element in the array (except the last one)
    for (c = 0; c < (n - 1); c++)
    {
        // Assume the current position is the smallest
        position = c;

        // Inner loop finds the index of the smallest element in the remaining unsorted portion
        for (d = c + 1; d < n; d++)
        {
            if (array[position] > array[d])
                position = d; // Update position if a smaller element is found
        }

        // Swap the smallest element found with the element at the current position
        if (position != c)
        {
            swap = array[c];
            array[c] = array[position];
            array[position] = swap;
        }
    }

    printf("Sorted list in ascending order:\n");

    for (c = 0; c < n; c++)
        printf("%d\n", array[c]);
}
