#include<stdio.h>

int Fact(int);

int main(void)
{
	int iNo;
	int iAns;

	printf("Enter Number:\t");
	scanf("%d",&iNo);						//5

	iAns=Fact(iNo);

	printf("Factorial is %d\n",iAns);		//Factorial is 120

	return 0;

}
int Fact(int iNo)
{
	if(iNo==1)
		return 1;

	return iNo*Fact(iNo-1);
	
}