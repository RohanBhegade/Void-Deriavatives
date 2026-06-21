#include<stdio.h>

void AddSub(int *,int *);

int main(void)
{
	int iNo1;
	int iNo2;
	int iTemp;

	printf("Enter Two Numbers:");
	scanf("%d%d",&iNo1,&iNo2);					// 5 7

	AddSub(&iNo1,&iNo2); //In Out perameter

	printf("Addition is :%d\n",iNo1);			//Addition is 14
	printf("Difference is :%d\n",iNo2);			//Difference is -2

	return 0;
}

void AddSub(int *pPtr1,int *pPtr2)
{
	int iTemp = *pPtr1;
	*pPtr1 = *pPtr2 + *pPtr2;
	*pPtr2 = iTemp - *pPtr2;
}