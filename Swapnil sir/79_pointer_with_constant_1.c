#include<stdio.h>

int main(void)
{
	int iNo=10;
	int *pPtr=&iNo;

	iNo++;		//Allowed,iNo is Non Constant
	printf("%d\n",iNo);			//11

	(*pPtr)++;	//Allowed,Pointing to Non Constant
	printf("%d\n",*pPtr);			//12

	pPtr++;		//Allowed,pPtr is Non Constant
	printf("%d\n",pPtr);		//16251880


	return 0;

}