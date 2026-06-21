#include<stdio.h>

int main(void)
{
	const int iNo = 10;
	const int *pPtr = &iNo;

	//iNo++; 		//Error ,iNo is Constant
	//printf("%d\n",iNo);	//Error: l-value specifies const object

	//(*pPtr)++;	//Error, Pointing to Constant
	//printf("%d\n",*pPtr);		//Error: l-value specifies const object

	pPtr++;		//Allowed, pPtr is Non Constant
	printf("%d\n",pPtr);	//15727972

	return 0;
}