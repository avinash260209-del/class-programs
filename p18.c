#include<stdio.h>
void main()
{
int marks;
printf("Enter the marks=");
scanf("%d",&marks);
if(marks>=90)
{
printf("student get distinction");
}
else if(marks>=80)
{
printf("student get first class");
}
else if(marks>=70)
{
printf("student get second class");
}
else if(marks>=60)
{
printf("student get third class");
}
else if(marks>=50)
{
printf("student got passed");
}
else
{
printf("student failed");
}
}

