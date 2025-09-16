// Read 3 persons name, age to find sum ,avg , eldest and youngest among them

#include <stdio.h>
#include <string.h>

struct Person {
    char name[50];
    int age;
};

int main() {
    struct Person persons[3];
    int sum = 0;
    float avg;
    int eldestAge, youngestAge;
    char eldest[50], youngest[50];

    for (int i = 0; i < 3; i++) {
        printf("Enter name of person %d: ", i + 1);
        scanf("%s", persons[i].name);
        printf("Enter age of person %d: ", i + 1);
        scanf("%d", &persons[i].age);
        sum += persons[i].age;
    }

    avg = sum / 3.0;

    eldestAge = youngestAge = persons[0].age;
    strcpy(eldest, persons[0].name);
    strcpy(youngest, persons[0].name);

    for (int i = 1; i < 3; i++) {
        if (persons[i].age > eldestAge) {
            eldestAge = persons[i].age;
            strcpy(eldest, persons[i].name);
        }
        if (persons[i].age < youngestAge) {
            youngestAge = persons[i].age;
            strcpy(youngest, persons[i].name);
        }
    }

    printf("\nSum of ages: %d", sum);
    printf("\nAverage age: %.2f", avg);
    printf("\nEldest person: %s, Age: %d", eldest, eldestAge);
    printf("\nYoungest person: %s, Age: %d", youngest, youngestAge);

    return 0;
}
