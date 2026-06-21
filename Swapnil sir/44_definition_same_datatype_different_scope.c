#include<stdio.h>

void Fun(void);

int iNo=10;

int main(void)
{
	int iNo=20;

	printf("%d\n",iNo);			//20
	{
		char No='A';
		printf("%d\n",No);		//65
	}

	printf("%d\n",iNo);			//20

	Fun();

	return 0;
}
void Fun(void)
{
	printf("%d\n",iNo);			//10 
}