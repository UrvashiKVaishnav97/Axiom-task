// Generate Fibonacci series for n terms

#include <stdio.h>
#include <conio.h>

int main(){
int Ft=0,St=1,Rt,i,n;
printf("How many terms required :");
scanf("%d",&n);
printf("%4d,%4d",Ft,St);
	for(i=3;i<=n;i++)
	{
		Rt=Ft+St;
		printf("%4d",Rt);
		Ft=St;
		St=Rt;
	}
    return 0;
}