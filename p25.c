#include<stdio.h>
void main()
{
int a[10][10],b[10][10],c[10][10],i,j,p,q,m,n;
printf("Enter the order of matrix A");
scanf("%d%d",&p,&q);




printf("Enter the elements for matrix A");
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
scanf("%d",&a[i][j]);
}
}

printf("Enter the order of matrix A");
scanf("%d%d",&m,&n);
printf("Enter the elements for matrix B");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}


printf("addition");
for(i=0;i<p;i++)
{
for(j=0;j<m;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}


printf("The result is");
for(i=0;i<p;i++)
{
for(j=0;j<m;j++)
{
printf("%d",c[i][j]);
}
}


}

