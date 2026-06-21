#include<stdio.h>

char (*Fun1(int *p))[2];
char (*Fun2(int *p))[2];
char (*Fun3(int *p))[2];

int main(void)
{
	int iCounter1;
	int iCounter2;
	char (*(*arr[3])(int *))[2];
	char (*p)[2] = NULL;

	arr[0] = Fun1;
	arr[1] = Fun2;
	arr[2] = Fun3;

	for (iCounter1 = 0;iCounter1 < 3;iCounter1++)
	{
		p = arr[iCounter1](&iCounter1);
		for(iCounter2 = 0;iCounter2 < 2;iCounter2++)
			printf("%c\t",(*p)[iCounter2]);

		printf("\n");
	}

	return 0;
}
char (*Fun1(int *p))[2]
{
	static char arr[] = {'A','B'};

	printf("In Fun1\n");
	printf("Value is %d\n",*p);

	return &arr;
}
char (*Fun2(int *p))[2]
{
	static char arr[] = {'C','D'};

	printf("In Fun2\n");
	printf("Value is %d\n",*p);

	return &arr;
}
char (*Fun3(int *p))[2]
{
	static char arr[] = {'E','F'};

	printf("In Fun3\n");
	printf("Value is %d\n",*p);

	return &arr;
}