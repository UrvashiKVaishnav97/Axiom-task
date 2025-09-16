/*Insertion sort in C: C program for insertion sort to sort numbers. This code implements insertion sort algorithm to arrange numbers of an array in ascending order. With a little modification, it will arrange numbers in descending order.
 */
// Insertion sort algorithm implementation in C
/* Insertion sort ascending order */

#include <stdio.h>

void main()
{
    int n, array[1000], c, d, t;

    printf("Enter number of elements\n");
    scanf("%d", &n);

    printf("Enter %d integers\n", n);

    // Read the array elements
    for (c = 0; c < n; c++)
    {
        scanf("%d", &array[c]);
    }

    // Insertion sort algorithm starts here
    // Loop through the array starting from the second element
    for (c = 1; c <= n - 1; c++)
    {
        d = c;

        // Compare and swap the current element with its
        // until the correct position is found
        while (d > 0 && array[d - 1] > array[d])
        {
            // Swap array[d] and array[d - 1]
            t = array[d];
            array[d] = array[d - 1];
            array[d - 1] = t;

            // Move one position back
            d--;
        }
    }

    printf("Sorted list in ascending order:\n");

    for (c = 0; c <= n - 1; c++)
    {
        printf("%d\n", array[c]);
    }
}
