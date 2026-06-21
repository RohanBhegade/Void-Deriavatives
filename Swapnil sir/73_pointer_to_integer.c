#include<stdio.h>

int main(void)
{
	int iNo=10;
	int *pPtr=&iNo;

	printf("%d\n",iNo);		//10
	printf("%d\n",&iNo);	//100(14219936)
	printf("%d\n",pPtr);	//100(14219936)
	printf("%d\n",&pPtr);	//200(14219932)

	printf("%d\n",*pPtr);	//10
	*pPtr=20;
	printf("%d\n",*pPtr);	//20

	return 0;
}