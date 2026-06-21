#include<stdio.h>

int main(void)
{
	int iNo=5;
	if(iNo<10)					//One Two
		printf("one\t");
		printf("Two\n\n");

	iNo=15;
	if(iNo<10)					//Two
		printf("One\t");
		printf("Two\n\n");

	iNo=5;
	if(iNo<10)					//One Two
	{
		printf("One\t");
		printf("Two\n\n");
	}		
	
	iNo=15;
	if(iNo<10)					//One Two
	{
		printf("One\t");
		printf("Two\n\n");
	}

	iNo=15;
	if(iNo<10);					//Null statement
	{
		printf("One\t");
		printf("Two\n\n");
	}

	return 0;
}