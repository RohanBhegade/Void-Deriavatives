#include<stdio.h>

int  AddSub(int,int,int *);

int main(void)
{
	int iNo1;
	int iNo2;
	int iSum;
	int iDiff;

	printf("Enter two number: \t");
	scanf("%d %d",&iNo1,&iNo2);				//6 8

	iSum=AddSub(iNo1,iNo2,&iDiff);

	printf("Addition is %d\n",iSum);		//Addition is 12
	printf("Subtraction is %d\n",iDiff);	//Subtraction is -2

	return 0;
}
int  AddSub(int iNo,int iNo2,int *pPtr)
{
	*pPtr=iNo-iNo2;

	return iNo2+iNo2;

}