#include<stdio.h>
void main()
{
int num1,num2,num3,smallest;
printf("\nEnter three numbers=");
scanf("%d%d%d",&num1,&num2,&num3);
if(num1<num2)
{
if(num1<num3)
{
smallest=num1;
}
else
{
smallest=num3;
}
}
else
{
if(num2<num3)
{
smallest=num2;
}
else
{
smallest=num3;
}
}
printf("\nsmallest number=%d",smallest);
}


