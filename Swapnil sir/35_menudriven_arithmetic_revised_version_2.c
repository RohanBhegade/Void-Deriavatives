#include<stdio.h>



int Addition(int,int);
int Subtraction(int,int);
int Multiplication(int,int);
int Division(int,int);
int Modulus(int,int);

int main(void)
{
	int iNo1;
	int iNo2;
	int iAns;
	int iChoice;

	while(1)
	{
		printf("1.Addition\n 2.Subtraction\n 3.Multiplication\n 4.Division\n 5.Modulus\n 6.Exit");
		printf("Enter your Choice\t");
		scanf("%d",&iChoice);				//1

		if(iChoice<=0 ||  iChoice>6)
		{
			printf("Invalid Choice");
			continue;
		}

		if(iChoice==6)
		{
			return 0;
		}

		if(iChoice>=1 && iChoice<=5)
		{
			printf("Enter Two Number\t");
			scanf("%d%d",&iNo1,&iNo2);		//54 54
		}

		switch(iChoice)
		{
			case 1:
				iAns=Addition(iNo1,iNo2);
				break;
			case 2:
			    iAns=Subtraction(iNo1,iNo2);
			    break;
			case 3:
			    iAns=Multiplication(iNo1,iNo2);
			    break;
			case 4:
			    iAns=Division(iNo1,iNo2);
			    break;
			case 5:
			    iAns=Modulus(iNo1,iNo2);
			    break;
			case 6:
			    return 0;
			default:
			    printf("Invalid Choice");
			    continue;                   	

		}

		printf("Answer is %d\n",iAns);		//108
	}

	return 0;
}
int Addition(int iNo1,int iNo2)
{
	return iNo1+iNo2;
}
int Subtraction(int iNo1,int iNo2)
{
	return iNo1-iNo2;
}
int Multiplication(int iNo1,int iNo2)
{
	return iNo1*iNo2;
}
int Division(int iNo1,int iNo2)
{
	return iNo1/iNo2;
}
int Modulus(int iNo1,int iNo2)
{
	return iNo1%iNo2;
}