#include<stdio.h>

#define MAX 50

int main(void)
{
	int iLimits;
	int iCounters;
	int arr[MAX]={0};

	printf("How many elements you want Enter for arr[%d]:-",MAX);
	scanf("%d",&iLimits);


	for(iCounters=0;iCounters<iLimits;iCounters++)
	{
		printf("Enter  Values of arr[%d]:\t",iCounters);
		scanf("%d",&arr[iCounters]);
	}

	for(iCounters=0;iCounters<iLimits;iCounters++)
		printf(" Values are arr[%d] is %d\n",iCounters,arr[iCounters]);

	return 0;
}
