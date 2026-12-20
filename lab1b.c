#include<math.h>
#include<stdio.h>
void main()
{
float x1,y1,x2,y2,dist,ans;
printf("Enter the value for x1,y1,x2,y2");
scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
ans=sqrt(dist);
printf("The ans is:%f",ans);
}

