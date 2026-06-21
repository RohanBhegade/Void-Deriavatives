#include<stdio.h>

int main(void)
{
	int iCounter=0;

	do
	{
		printf("%d\t",iCounter);		//  0  1  2  
		iCounter++;
	}while(iCounter<3);

	iCounter=3;
	do
	{
		printf("%d",iCounter);			//3
		iCounter++;
	}while(iCounter<3);
	

	return 0;
}