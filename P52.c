#include<stdio.h>

int main()

Enter the array elemnts:

10

20

30

50

int arr[5];

int i;

printf("\n Enter the array elemnts:\n ");

for(i = 0; i<5; i++)

{

scanf("%d", &arr[i]);

The array elemts are

10

20

30

40

50

}

printf("\n The array elements are : ");

for(i = 0; i<5; i++)

{

printf(" %d ", arr[i]);

}

return 0;

}
