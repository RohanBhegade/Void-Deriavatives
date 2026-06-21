#include<stdio.h>

int main(void)
{
	int iPlans;
	int iRows;
	int iColumns;
	int iCounter1;
	int iCounter2;
	int iCounter3;
	int ***pppPtr;

	printf("How many Plans you want to Enter:\t");
	scanf("%d",&iPlans);

	printf("How many Rows you want to Enter:\t");
	scanf("%d",&iRows);

	printf("How mny Columns you want to Enter:\t");
	scanf("%d",&iColumns);

	pppPtr=(int***)malloc(iPlans*sizeof(int**));
	 if(pppPtr==NULL)
	 {
	 	printf("Memory allocation failed");
	 	return -1;
	 }


	 for(iCounter1=0;iCounter1<iPlans;iCounter1++)
	 {
	 	pppPtr[iCounter1]=(int**)malloc(iRows*sizeof(int*));
	 	 if(NULL==pppPtr)
	 	 {
	 	 	printf("Memory allocation failed");
	 	 	return -1;
	 	 }

	 	 for(iCounter2=0;iCounter2<iRows;iCounter2++)
	 	 {
	 	 	pppPtr[iCounter1][iCounter2]=(int*)malloc(iColumns*sizeof(int));
	 	 	 if(NULL==pppPtr)
	 	 	 {
	 	 	 	printf("Memory allocation failed");
	 	 	 	return -1;
	 	 	 }
	 	 }

	 	  for(iCounter3=0;iCounter3<iColumns;iCounter3++)
	 	  {
	 	  	printf("Enter arr[%d][%d][%d] VAlues:\t",iCounter1,iCounter2,iCounter3);
	 	  	scanf("%d",&pppPtr[iCounter1][iCounter2][iCounter3]);
	 	  }

	 }


	 for(iCounter1=0;iCounter1<iPlans;iCounter1++)
	 	for(iCounter2=0;iCounter2<iRows;iCounter2++)
	 		for(iCounter3=0;iCounter3<iColumns;iCounter3++)
	 			printf("arr[%d][%d][%d] Values is %d",iCounter1,iCounter2,iCounter3,pppPtr[iCounter1][iCounter2][iCounter3]);


	 		if(pppPtr!=NULL)
	 		{
	 			for(iCounter1=0;iCounter1<iPlans;iCounter1++)
	 			{
	 				if(pppPtr[iCounter1]!=NULL)
	 				{
	 					for(iCounter2=0;iCounter2<iRows;iCounter2++)
	 					{
	 						if(pppPtr[iCounter1][iCounter2]!=NULL)
	 						{
	 							free(pppPtr[iCounter1][iCounter2]);
	 							pppPtr[iCounter1][iCounter2]=NULL;
	 						}
	 					}
	 					free(pppPtr[iCounter1]);
	 					pppPtr[iCounter1]=NULL;
	 				}
	 			}
	 			free(pppPtr);
	 			pppPtr=NULL;
	 		}

	 return 0;		
}