// person age to display following message as per age
// < 18 --Jr. Kid
// >=18 <25 College going
// >=25 <40 Career oriented
// >=40 <60 middle age
// >=60 Old age

#include <stdio.h>

int main() {
    int age;

    printf("Enter the age: ");
    scanf("%d", &age);

    if (age < 18) {
        printf("Jr. Kid\n");
    } else if (age >= 18 && age < 25) {
        printf("College going\n");
    } else if (age >= 25 && age < 40) {
        printf("Career oriented\n");
    } else if (age >= 40 && age < 60) {
        printf("Middle age\n");
    } else if (age >= 60) {
        printf("Old age\n");
    }

    return 0;
}
