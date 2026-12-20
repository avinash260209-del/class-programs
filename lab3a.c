#include<stdio.h>
void main()
{
float height,weight,BMI;
printf("Enter the height in metres");
scanf("%f",&height);
printf("Enter the weight in kg");
scanf("%f",&weight);
BMI=weight/(height*height);
printf("bMI is=%f",BMI);
}
