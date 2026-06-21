#include<stdio.h>

void Addition(int,int);					//function declaration

int main(void)
{
	int iNo1;
	int iNo2;

	printf("Enter Two Number:\t");
	scanf("%d%d",&iNo1,&iNo2);			//34 43

	Addition(iNo1,iNo2);				//function call

	return 0;
}
void Addition(int iNo1,int iNo2)		//function defination
{
	int iAns;

	iAns=iNo1+iNo2;						//34+43
	printf("Addition is %d",iAns);		//77
}