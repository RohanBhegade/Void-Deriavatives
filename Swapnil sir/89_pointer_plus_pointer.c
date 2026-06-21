#include<stdio.h>

int main(void)
{
	int arr[]={10,20,30,40,50};
	int *pPtr1 = &arr[0];
	int *pPtr2 = &arr[4];

	printf("%d\n",pPtr1);	//100(18087196)
	printf("%d\n",pPtr2);	//116(18087212)

	//printf("%d\n",pPtr1+pPtr2);	//Error : '+' : cannot add two pointers

	return 0;

}