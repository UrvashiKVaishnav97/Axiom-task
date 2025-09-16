// Program to display details and marks obtained by students with percentage 

#include <stdio.h>
#include <conio.h>

int main()
{
    char snm[20];
    int rn, s1, s2, s3, s4, s5, tot;
    float per;
    printf("Enter Student name: ");
    scanf("%s", snm);
    printf("Enter Roll No: ");
    scanf("%d", &rn);
    printf("Enter marks for Sub1, Sub2, Sub3, Sub4, and Sub5: ");
    scanf("%d %d %d %d %d", &s1, &s2, &s3, &s4, &s5);

    tot = s1 + s2 + s3 + s4 + s5;
    per = (float)tot / 5;

    printf("\n\t\t\tMarksheet\n");
    printf("Student Name: %s\tRoll No: %d\n", snm, rn);
    printf("Sub1: %d\tSub2: %d\tSub3: %d\tSub4: %d\tSub5: %d\n", s1, s2, s3, s4, s5);
    printf("Total Marks Obtained: %d\n", tot);
    printf("Percentage: %.2f\n", per);
    return 0;
}
