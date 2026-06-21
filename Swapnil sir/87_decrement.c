#include<stdio.h>

int main(void)
{
	double arr[5];
	double *pPtr = &arr[5];

	printf("%d\n",pPtr);	//132(10353592)
	printf("%d\n",*pPtr);	//50(15348790)

	--pPtr;

	printf("%d\n",pPtr);	//124(10353584)
	printf("%d\n",*pPtr);	//40(15351731)

	return 0;
}