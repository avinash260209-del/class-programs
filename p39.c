#include<stdio.h>
#include<string.h>
void main()
{
char str1[30],str[30];
printf("enter string1 and string2\n");
scanf("%s%s",str1,str2);
strncat(str1,str2,5);
printf("the concatenated string is=%s \n",str1);
}
