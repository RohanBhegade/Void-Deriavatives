#include<stdio.h>

int main(void)
{
	int iNo = 10;
	int const *const pPtr = &iNo;

	iNo++; //Allowed ,iNo is Non Constant
	printf("%d\n",iNo);		//11

	//(*pPtr)++;			//Error: l-value specifies const object
	//printf("%d\n",*pPtr);	

	//pPtr++;					//Error: l-value specifies const object
	//printf("%d\n",pPtr);

	return 0;
}