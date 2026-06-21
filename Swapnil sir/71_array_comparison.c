#include<stdio.h>

#define MAX 50
int CompareArray(int[],int[],int);

int main(void)
{
	int iRet;
	int arr1[MAX]={0};
	int arr2[MAX]={0};

	int iLimit1;
	int iLimit2;
	int iCounter;

	printf("How many Element you want to Enter for arr1(<%d):-\t",MAX);		
	scanf("%d",&iLimit1);													//1
	printf("How many Element you want to Enter for arr2(<%d):-\t",MAX);
	scanf("%d",&iLimit2);													//1

	if(iLimit1==iLimit2)
	{
		printf("\n Enter array 1 value,\n");
		for(iCounter=0;iCounter<iLimit1;iCounter++)
		{
			printf("Enter arr[%d]value:\t",iCounter);						//Enter arr[0]value:  2
			scanf("%d",&arr1[iCounter]);
		}

		printf("\n Enter array 2 value,\n");
		for(iCounter=0;iCounter<iLimit2;iCounter++)
		{
			printf("Enter arr[%d]value:\t",iCounter);						//Enter arr[0]value:   2
			scanf("%d",&arr2[iCounter]);
		}
	}

	printf("\n array 1 value are,\n");
	for(iCounter=0;iCounter<iLimit1;iCounter++)
		printf("arr[%d] is :%d\n",iCounter,arr1[iCounter]);					//arr[0]  is  :2

	printf("\n array 2 value are ,\n"); 
	for(iCounter=0;iCounter<iLimit2;iCounter++)
		printf("arr[%d] is :%d\n",iCounter,arr2[iCounter]);					//arr[0]  is  :2

	iRet=CompareArray(arr1,arr2,iLimit1);

	if(iRet== 1)
	{
		printf("array are equal");											//array are equal
		return;
	}	
	printf("array are not equal");


	return 0;
}
int CompareArray(int arr1[],int arr2[],int iLimit)
{
	int iCounter;

	for(iCounter=0;iCounter<iLimit;iCounter++)
	{
		if(arr1[iCounter]!=arr2[iCounter])
			return 0 ;
	}

	return 1;
}
