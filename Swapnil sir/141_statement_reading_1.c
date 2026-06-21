#include<stdio.h>

int Fun1(void);
int Fun2(void);
int Fun3(void);
int (*(*Fun(void))[])(void);

int main(void)
{
	int iRet;
	int iCounter;
	int (*(*pPtr)[])() = NULL;


	pPtr = Fun();

	for(iCounter = 0;iCounter < 3;iCounter++)
	{
		iRet = (*pPtr)[iCounter]();
		printf("Returned Value is %d\n",iRet);
	}

	return 0;
}
int (*(*Fun())[])()
{
	static int (*arr[3])();

	printf("In Fun\n");

	arr[0] = Fun1;
	arr[1] = Fun2;
	arr[2] = Fun3;

	printf("Returing address of array\n");

	return &arr;
}
int Fun1(void)
{
	printf("In Fun1\n");
	return 10;
}
int Fun2(void)
{
	printf("In Fun2\n");
	return 20;
}
int Fun3(void)
{
	printf("In Fun3\n");
	return 30;
}