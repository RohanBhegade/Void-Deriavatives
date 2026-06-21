#include<stdio.h>

int Addition(int,int);
int Multiplicaion(int,int);

int main(void)
{
	int (*fpPtr)(int,int) = NULL;
	int iAns;

	fpPtr = Addition;

	iAns = fpPtr(10,20);
	printf("%d\n",iAns);	//30

	fpPtr = Multiplicaion;
	iAns = fpPtr(10,20);	//200
	printf("%d\n",iAns);

	return 0;
}

int Addition(int iNo1,int iNo2)
{
	return iNo1+iNo2;
}

int Multiplicaion(int iNo1,int iNo2)
{
	return iNo1*iNo2;
}