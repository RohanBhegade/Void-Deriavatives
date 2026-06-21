#include<stdio.h>

int main(void)
{
	int iNo1=10;

	printf("%d\n",iNo1);			//10
	//printf("%d\n",iNo2);			//error undeclared identifier
	{
		int iNo2=20;
		   printf("%d\n",iNo1);		//10
		   printf("%d\n",iNo2);		//20
	}

	printf("%d\n",iNo1);			//10
	//printf("%d",iNo2);			//error undeclared identifier

	return 0;
}