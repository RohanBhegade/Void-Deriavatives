#include<stdio.h>

int (*Fun1(void))[2];
int (*Fun2(void))[2];
int (*Fun3(void))[2];

int main(void)
{
	int iCounter1;
	int iCounter2;
	int (*pPtr)[2] = NULL;
	int (*(*arr[3])())[2];

	arr[0] = Fun1;
	arr[1] = Fun2;
	arr[2] = Fun3;

	for(iCounter1 = 0;iCounter1 < 3;iCounter1++)
	{
		pPtr = arr[iCounter1]();
		for(iCounter2 = 0;iCounter2 < 2;iCounter2++)
			printf("%d\t",(*pPtr)[iCounter1]);
		printf("\n");
	}

	return 0;
}
int (*Fun1(void))[2]
{
	static int arr[] = {10,20};

	printf("In Fun1\n");
	return &arr;
}
int (*Fun2(void))[2]
{
	static int arr[] = {30,40};

	printf("In Fun2\n");
	return &arr;
}
int (*Fun3(void))[2]
{
	static int arr[] = {50,60};

	printf("In Fun3\n");
	return &arr;
}