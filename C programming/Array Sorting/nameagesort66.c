#include <stdio.h>
#include <string.h>

// Define a structure to store name and age together
typedef struct {
    char name[50];
    int age;
} Person;

// Function to sort by age (ascending)
// Perform (n-1) passes over the array
void sortByAge(Person arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // Inner loop: Compare adjacent elements
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].age > arr[j + 1].age) {
                Person temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to sort by name (ascending) and by age if names are the same
void sortByNameAndAge(Person arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(arr[j].name, arr[j + 1].name) > 0 ||
               (strcmp(arr[j].name, arr[j + 1].name) == 0 && arr[j].age > arr[j + 1].age)) {
                Person temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to print the array
void printArray(Person arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%s %d\n", arr[i].name, arr[i].age);
    }
}

int main() {
    // Input data
    Person people[] = {
        {"Harsh", 22},
        {"Harsha", 28},
        {"Ruchi", 11},
        {"Ruchi", 27},
        {"Swati", 8},
        {"Vidya", 17}
    };
    int n = sizeof(people) / sizeof(people[0]);

    // Sort by age
    printf("Sorted by age (ascending):\n");
    sortByAge(people, n);
    printArray(people, n);

    // Sort by name and age
    printf("\nSorted by name (ascending), and by age if names are the same:\n");
    sortByNameAndAge(people, n);
    printArray(people, n);

    return 0;
}
