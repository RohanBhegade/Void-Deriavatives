#include<stdio.h>

int *(*Fun1())();
int *(*Fun2())();
int *(*Fun3())();
int *Fun4();
int *Fun5();
int *Fun6();

int main(void)
{
	int iCounter;

	int *(*pPtr1)() = NULL;
	int *pPtr2 = NULL;

	int *(*(*arr[3])())();

	arr[0] = Fun1;
	arr[1] = Fun2;
	arr[2] = Fun3;

	for(iCounter = 0;iCounter < 3;iCounter++)
	{
		pPtr1 = arr[iCounter]();
		pPtr2 = pPtr1();
		printf("Return value is %d\n",*pPtr2);
	}

	return 0;
}
int *(*Fun1())()
{
	int *(*pPtr)() = NULL;

	printf("In Fun1\n");
	pPtr = Fun4;

	return pPtr;
}
int *(*Fun2())()
{
	int *(*pPtr)() = NULL;

	printf("In Fun2\n");
	pPtr = Fun5;

	return pPtr;
}
int *(*Fun3())()
{
	int *(*pPtr)() = NULL;

	printf("In Fun3\n");
	pPtr = Fun6;


	return pPtr;
}
int *Fun4()
{
	static int iNo = 10;

	printf("In Fun4\n");

	return &iNo;
}
int *Fun5()
{
	static int iNo = 20;

	printf("In Fun5\n");

	return &iNo;
}
int *Fun6()
{
	static int iNo = 30;

	printf("In Fun6\n");

	return &iNo; 
}