// 58.Construct a single dimension array 
// list all elements, find all strings start with vowels

#include <stdio.h>
#include <ctype.h> // For tolower()

#define SIZE 10 // Define the size of the array

int startsWithVowel(const char *str) {
    if (str == NULL || str[0] == '\0') return 0;
    char firstChar = tolower(str[0]);
    return (firstChar == 'a' || firstChar == 'e' || firstChar == 'i' || firstChar == 'o' || firstChar == 'u');
}

int main() {
    // Define a single-dimensional array of strings
    const char *array[SIZE] = {
        "Apple", "Banana", "Orange", "Umbrella", "Eagle",
        "Chair", "Iguana", "Octopus", "Elephant", "Dog"
    };

    // Print all elements of the array
    printf("All elements in the array:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%s\n", array[i]);
    }

    // Find and print all strings that start with vowels
    printf("\nStrings that start with vowels:\n");
    for (int i = 0; i < SIZE; i++) {
        if (startsWithVowel(array[i])) {
            printf("%s\n", array[i]);
        }
    }

    return 0;
}
