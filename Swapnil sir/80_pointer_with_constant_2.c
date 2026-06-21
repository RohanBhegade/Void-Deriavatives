#include<stdio.h>

int main(void)
{
	int iNo=10;
	const int *pPtr=&iNo;

	iNo++;		//Allowed iNo is Non Constant
	printf("%d\n",iNo);		//11

	//(*pPtr)++;	//Error Pointing to Constant
	//printf("%d\n",*pPtr);		//Error :l-value specifies const object

	pPtr++;		//Allowed , pPtr  is Non Constant
	printf("%d\n",pPtr);	//20183208

	return 0;
}