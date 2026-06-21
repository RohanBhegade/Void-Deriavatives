#include<stdio.h>

void Fun(int);		//Function Declaration

int main(void)
{
	int iNo=10;

	printf("Before calling, iNo is %d\n",iNo);		//10

	Fun(&iNo); 		//Function call & call by address

	printf("After callingn, iNo is %d\n",iNo);		//11

	return 0;
}
void Fun(int *pPtr)		//Function defination
{
	printf("In Fun iNo is %d\n",*pPtr);		//10

	++*pPtr;

	printf("In Leaving Fun iNo is %d\n",*pPtr);		//11

	return 0;
}