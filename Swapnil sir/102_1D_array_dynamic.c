#include<stdio.h>

int main(void)
{
	int iLimits;
	int iCounter;
	int *pPtr = NULL;

	printf("How many elements you want enter: \t");
	scanf("%d",&iLimits);												

	pPtr = (int *)malloc(iLimits*sizeof(int));

	if(NULL==pPtr)
	{
		printf("Memory allocation failed");
		return -1;
	}

	for(iCounter=0;iCounter<iLimits;iCounter++)
	{
		printf("Enter arr[%d] Values are:",iCounter);				
		scanf("%d",&pPtr[iCounter]);
	}

	for(iCounter=0;iCounter<iLimits;iCounter++)
		printf("arr[%d] Values is:%d\n",iCounter,pPtr[iCounter]);		

	if(pPtr!=NULL)
	{
		free(pPtr);
		pPtr=NULL;
	}

	return 0;
}