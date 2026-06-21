#include<stdio.h>

int Addition(int,int);				//function declaration

int main(void)
{
	int iNo1;
	int iNo2;
	int iAns;

	printf("Enter Two Number:\t");
	scanf("%d%d",&iNo1,&iNo2);			//65 34

	iAns=Addition(iNo1,iNo2);			//function call

	printf("Addition is %d",iAns);		//99

	return 0;
}
int Addition(int iNo1,int iNo2)			//function defination
{
	int iAns;
	iAns=iNo1+iNo2;

	return iAns;
}
