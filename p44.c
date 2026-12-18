#include<stdio.h>
#include<string.h>
void main()
{
char str1[50],str2[50];
int i=0;
printf("Enter the string1:");
scanf("%s",str1);
while(str1[i]!='\0')
{
str2[i]=str1[i];
}
str2[i]='\0';
printf("The copied string is: %s",&str2[i]);
}
