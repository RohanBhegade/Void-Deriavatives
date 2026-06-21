#include<stdio.h>

void AddSub(int,int,int *,int *);

int main(void)
{
	int iNo1;
	int iNo2;
	int iSum;
	int iDiff;

	printf("Enter Two Number");
	scanf("%d %d",&iNo1,&iNo2);				//2 3

	AddSub(iNo1,iNo2,&iSum,&iDiff);

	printf("Addition is %d\n",iSum);		//Addition is 5
	printf("Subtraction is %d\n",iDiff);	//Subtraction is -1


	return 0;
}
void AddSub(int iNo1,int iNo2,int *pPtr1,int  *pPtr2)
{
	*pPtr1 = iNo1+iNo2;
	*pPtr2 = iNo1-iNo2;
}