#include<stdio.h>
#include<string.h>
struct participants
{
int part_id;
char name[50];
float marks;
};
void main()
{
struct participants p[50];
int n,i;
float sum=0,averg;
printf("Enter the number of participants:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter the detailes of participants%d\n",i+1);
printf("Enter name:");
scanf("%s",p[i].name);
printf("Enter enrollment id:");
scanf("%d",&p[i].part_id);
printf("Enter marks:");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
averg=sum/n;
printf("Average score is%f\n",averg);
printf("Participants eligible for distinction:");
printf("\npart_id\tname\tmarks\n");
for(i=0;i<n;i++)
{
if(p[i].marks>averg)
{
printf("%s\t%d\t%f\n",p[i].name,p[i].part_id,p[i].marks);
}
}
}
