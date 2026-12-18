#include<stdio.h>
void main()
{
int a[10],i,n;
printf("Enter the number of elements");
scanf("%d",&n);
printf("enter the array elements");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("the array elements are");
for(i=0;i<n;i++)
{
printf("%d\n",a[i]);
}
}
