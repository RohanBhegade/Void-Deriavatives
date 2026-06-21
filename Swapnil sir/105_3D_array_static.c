#include<stdio.h>

#define Plans 50
#define Rows 50
#define Columns 50

int main(void)
{
	int iPlans;
	int iRows;
	int iColumns;
	int iCounter1;
	int iCounter2;
	int iCounter3;
	int arr[Plans][Rows][Columns]={0};

	printf("How many Plans you want to Enter [%d]:\t",Plans);				
	scanf("%d",&iPlans);

	printf("How many Rows you want to Enter [%d]:\t",Rows);					
	scanf("%d",&iRows);

	printf("How many Columns you want to Enter [%d]:\t",Columns);			
	scanf("%d",&iColumns);

	printf("\n");


	for(iCounter1=0;iCounter1<iPlans;iCounter1++)
		for(iCounter2=0;iCounter2<iRows;iCounter2++)
			for(iCounter3=0;iCounter3<iColumns;iCounter3++)
			{
				printf("Enter arr[%d][%d][%d] Values is:\t",iCounter1,iCounter2,iCounter3);		

				scanf("%d",&arr[iCounter1][iCounter2][iCounter3]);
			}

		printf("\n");	


	for(iCounter1=0;iCounter1<iPlans;iCounter1++)
	    for(iCounter2=0;iCounter2<iRows;iCounter2++)
	       for(iCounter3=0;iCounter3<iColumns;iCounter3++)
	          printf("arr[%d][%d][%d] Values is %d\n",iCounter1,iCounter2,iCounter3,arr[iCounter1][iCounter2][iCounter3]);	



	 
	 return 0;         		
}