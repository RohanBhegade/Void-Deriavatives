#include<stdio.h>

void Addition(void);			//function declaration

int main(void)
{
	Addition();					//function call

	return 0;
}
void Addition(void)				//function defination
{
	int iNo1;
	int iNo2;
	int iAns;

	printf("Enter Two Number");
	scanf("%d%d",&iNo1,&iNo2);   //23 22

	iAns=iNo1+iNo2;             //23+22

	printf("%d",iAns);          //45

	return;
}