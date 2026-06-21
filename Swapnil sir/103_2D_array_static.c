#include<stdio.h>

#define Rows 50
#define Columns 50
int main(void)
{
	int iRows;
	int iColumns;
	int iCounter1;
	int iCounter2;
	int arr[Rows][Columns]={0};

	printf("How many Rows you want Enter for arr[%d]:\t",Rows);
	scanf("%d",&iRows);																	

	printf("How many Columns you want Enter for arr[%d]:\t",Columns);
	scanf("%d",&iColumns);													


	for(iCounter1=0;iCounter1<iRows;iCounter1++)
	{
		for(iCounter2=0;iCounter2<iColumns;iCounter2++)
		{
			printf("Enter arr[%d][%d] Values:\t",iCounter1,iCounter2);			
			scanf("%d",&arr[iCounter1][iCounter2]);

		}
	}


	for(iCounter1=0;iCounter1<iRows;iCounter1++)
		for(iCounter2=0;iCounter2<iColumns;iCounter2++)
			printf("arr[%d][%d] Values is %d\n",iCounter1,iCounter2,arr[iCounter1][iCounter2]);		


	return 0;	
}