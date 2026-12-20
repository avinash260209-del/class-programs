include<stdio.h>
void main(#)
{
int a[100],n,i,low,high,mid,ele,flag=0;
printf("enter the size of the array:");
scanf("%d",&n);
printf("enter %d elements in ascending order\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the elements to be searched:");
scanf("%d",&ele);
low=0;
high=n-1;
while(low<=high)
{
mid=(low+high)/2;
if(ele==a[mid])
{
flag=1;
break;
}
else
if(ele>a[mid])
low=mid+1;
else
high=mid-1;
}
if (flag==1)
printf("element found at position %d \n",mid);
else
printf("element not found \n");
}
