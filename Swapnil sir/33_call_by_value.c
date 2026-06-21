#include <stdio.h>


void Fun(int);

int main(void)
{
	int iNo=10;

	printf("Before Calling iNo is %d\n",iNo);		//10

	Fun(iNo);

	printf("After Calling iNo is %d\n",iNo);		//10

	return 0;
}
void Fun(int iNo)
{
	printf("In Fun, iNo is %d\n",iNo);				//10
	++iNo;

	printf("Leaving Fun, iNo is %d\n",iNo);			//11
}