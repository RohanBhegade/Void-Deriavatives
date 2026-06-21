#include<stdio.h>

int main(void)
{
	int arr[] = {10,20,30,40,50};
	int *pPtr = &arr;

	printf("%d\n",&pPtr);	//200(1768028)
	printf("%d\n",pPtr);	//100(1768032)
	printf("%d\n",*pPtr);	//10

	++pPtr;

	printf("%d\n",&pPtr);	//200(1768028)
	printf("%d\n",pPtr);	//104(1768036)
	printf("%d\n",*pPtr);	//20

	return 0;

}
