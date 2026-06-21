#include<stdio.h>

int main(void)
{
	const int iNo = 10;
	int *pPtr = &iNo;

	//iNo++;		//Error ,iNo is Constant
	//printf("%d\n",iNo);		//Error: l-value specifies const object

	(*pPtr)++;	//Allowed ,Pointing to Non Constant
	printf("%d\n",*pPtr);	//11

	pPtr++;		//Allowed ,pPtr is Non Constant 
	printf("%d\n",pPtr);	//7338292

	return 0;
}