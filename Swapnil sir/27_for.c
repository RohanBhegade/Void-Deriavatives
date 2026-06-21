#include<stdio.h>

int main(void)
{
	int iCounter;
	int iCounter1;
	int iCounter2;

	for(iCounter=0;iCounter<3;iCounter++)
		printf("%d",iCounter);				//012
		printf("\n");

	for(iCounter1=0,iCounter2=3;iCounter1<3 && iCounter2>0; iCounter1++,iCounter2--)
	{
		printf("iCounter1 =%d\n",iCounter1);	//012
		printf("iCounter2 =%d\n",iCounter2);	//321
	}
	
	//version 1
	iCounter=0;
	for(;iCounter<3;iCounter++)
		printf("%d",iCounter);				//012
	    printf("\n");


	//version 2    
	for(iCounter=0; ;iCounter++)
	{
		if(iCounter==3)
			break;

		printf("%d",iCounter);				//012
	}
	   printf("\n");


	//version 3   
	for(iCounter=0;iCounter<3;)
	{
		printf("%d",iCounter);				//012
		iCounter++;
	}
	printf("\n");


	//version 4
	iCounter=0;
	for(; ;)
	{
		if(iCounter==3)
			break;

		printf("%d",iCounter);				//012
		iCounter++;
	}
	printf("\n");


	//version 5
	iCounter=0;
	for(; iCounter<3; )
	{
		printf("%d",iCounter);				//012
		iCounter++;
	}

	return 0;
}