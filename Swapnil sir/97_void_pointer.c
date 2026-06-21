#include<stdio.h>

int main(void)
{
	int iNo=10;
	void *ppPtr=&iNo;

	printf("%d\n",iNo);				//10
	printf("%d\n",&iNo);			//100(18414848)
	printf("%d\n",ppPtr);			//100(18414848)
	printf("%d\n",&ppPtr);			//200(18414844)
//	printf("%d\n",*ppPtr);			//error:  illegal indirection
	printf("%d\n",*(int*)ppPtr);	//10

	return 0;
}