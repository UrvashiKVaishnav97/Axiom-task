// To convert temperature from Fahrenheit to centigrade.

#include<stdio.h>
int main(){
float Fahrenheit, Celsius;
Fahrenheit = 50;
Celsius = ((Fahrenheit-32)*5)/9;
printf("\n\n Temperature in Celsius is : %f",Celsius);
return (0);
}