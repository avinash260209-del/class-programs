#include<stdio.h>
#include<string.h>
void main()
{
char first_name[50],initial[50],name[50];
int i=0,j=0,len,limit;
printf("Enter the first name");
scanf("%s",first_name);
printf("Enter the initial");
scanf("%s",initial);
printf("Enter the limit");
scanf("%d",&limit);


while(first_name[i]!='\0')
{
name[i]=first_name[i];
i++;
}
first_name[i]=' ';
i++;

while(initial[j]!='\0')
{
name[i]=initial[j];
j++;
i++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}


printf("combined name:%s",name);
printf("the length of name:%d",len);
if(len<=limit)
{
printf("name fits to the wrist band");
}
else
{
printf("does not fits");
}
}


