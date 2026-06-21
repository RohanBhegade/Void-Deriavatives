#include "1_Calculation.h"						//our own header file
#include<stdio.h>								//library function header file

int main(void)									//user define memory
{
	int iNo1;
	int iNo2;
	int iAns;

	printf("Enter Two Number:\t");    
	scanf("%d%d",&iNo1,&iNo2);        			//45 54

	iAns=Addition(iNo1,iNo2);					//function call
	printf("\n Addition is %d \n",iAns);		//99

	Subtraction(iNo1,iNo2);						//-9

	iAns=Multiplication();
	printf("\n Multiplication is %d\n",iAns); 	//30

	Division();

	printf("\n for Modulus\n");					
	printf("Enter Numerator:\t");
	scanf("%d\n",&iNo1);							//54 
	printf("Enter Denominator:\t");
	scanf("%d\n",&iNo2);							//9

	iAns=Modulus(iNo1,iNo2);
	printf("\n Remainder is %d \n",iAns);		//0

	return 0;
}

int Multiplication(void)						//function defination
{
	int iNo1;
	int iNo2;
	int iAns;

	printf("\n for Multiplication,\n");
	printf("Enter Two Number:\t");
	scanf("%d%d",&iNo1,&iNo2);					//5 6

	iAns=iNo1*iNo2;								//5*6

	return iAns;								//30
}

int Addition(int iNo1,int iNo2)
{
	return iNo1+iNo2;							//45 + 54
}

int Modulus(int iNo1,int iNo2)
{
	return iNo1%iNo2;							//54 % 9

}

void Division(void)
{
	int Numerator;
	int Denominator;
	int Quotient;

	printf("\n for Division \n,Enter Numerator:\t");
	scanf("%d\n",&Numerator);							//45
	printf("Enter Denominator:\t");
	scanf("%d\n",&Denominator);							//8

	Quotient=Numerator/Denominator;
	printf("Quotient is %d\n ",Quotient);				//5
}

void Subtraction(int iNo1,int iNo2)
{
	printf("\n Subtraction is %d\n",iNo1-iNo2);			//45 - 54
}
