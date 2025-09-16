// Read nos till their summation remains less than or equal to . Count total nos entered.

#include <stdio.h>
#include <conio.h>

int main(){
int n, sum=0,cnt=0;
do
{
printf("Enter a No :");
scanf("%d",&n);
sum+=n;
cnt++;
} while (sum<=100);
printf("Total nos entered: %d\n", cnt);
printf("Summation :%d\n,", sum);

    return 0;
}