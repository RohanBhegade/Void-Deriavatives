#include<stdio.h>

int main(void)
{
	int iNo = 10;
	int *const pPtr = &iNo;

	iNo++;		//Allowed ,iNo is Non Constant
	printf("%d\n",iNo);		//11

	(*pPtr)++;	//Allowed ,Pointing to Non Constant
	printf("%d\n",*pPtr);	//12

	//pPtr++;		//Error ,pPtr is Constant
	//printf("%d\n",pPtr);	//Error: l-value specifies const object

	return 0;
}