#include<stdio.h>

#define MAX 50
void AssignArray(int[],int[],int);

int main(void)
{
	int iLimit;
	int iCounter;

	int arr1[MAX]={0};
	int arr2[MAX]={0};

	printf("How Many Element you want to Enter for arr1(<%d):-\t",MAX);		//1
	scanf("%d",&iLimit);																

	printf("\n Enter array1 Value\n");
	for(iCounter=0;iCounter<iLimit;iCounter++)
	{
		printf("Enter arr[%d]value:-\t",iCounter);							//Enter arr[0] value:-	2
		scanf("%d",&arr1[iCounter]);										
	}

	AssignArray(arr1,arr2,iLimit);

	printf("\n array1 value are\n");
	for(iCounter=0;iCounter<iLimit;iCounter++)
	 printf("arr[%d]is : %d\n",iCounter,arr1[iCounter]);					//arr[0]is :  2

	printf("\n array2 value are\n");
	for(iCounter=0;iCounter<iLimit;iCounter++)
	 printf("arr[%d]is : %d\n",iCounter,arr2[iCounter]);					//arr[0]is :  2

	return 0;
	
}
void AssignArray(int arr1[],int arr2[],int iLimit)
{
	int iCounter;

	for(iCounter=0;iCounter<iLimit;iCounter++)
		arr2[iCounter]=arr1[iCounter];
}
