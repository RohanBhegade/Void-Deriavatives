 #include<stdio.h>

int main(void)
{
	int iRows;
	int iColumns;
	int iCounter1;
	int iCounter2;
	int **pPtr = NULL;

	printf("How many Rows you want:\t");
	scanf("%d",&iRows);																

	printf("How many Columns you want:\t");
	scanf("%d",&iColumns);												

	pPtr = (int **)malloc(iRows*sizeof(int *));
	if(NULL == pPtr)
	{
		printf("Memory allocation failed");
		return -1;
	}

	for(iCounter1 = 0;iCounter1 < iRows;iCounter1++)
	{
		pPtr[iCounter1] = (int *)malloc(iColumns * sizeof(int));
		if(NULL == pPtr[iCounter1])
		{
			printf("Memory allocation failed");
			return -1;
		}

		for(iCounter2 = 0;iCounter2 < iColumns;iCounter2++)
		{
			printf("Enter arr[%d][%d] Values :\t",iCounter1,iCounter2);			
			scanf("%d",&pPtr[iCounter1][iCounter2]);						
		}																		
																		
	}

	for(iCounter1 = 0;iCounter1 < iRows;iCounter1++)
		for(iCounter2 = 0;iCounter2 < iColumns;iCounter2++)
			printf("arr[%d][%d] Values is %d\n",iCounter1,iCounter2,pPtr[iCounter1][iCounter2]); 
  
																								  	
		if(pPtr != NULL)
		{
			for(iCounter1 = 0; iCounter1 < iRows;iCounter1++)
			{
				if(pPtr[iCounter1] == NULL)
				{	
				  free(pPtr[iCounter1]);
				  pPtr[iCounter1] = NULL;
				}  
			}
			 free(pPtr);
			 pPtr = NULL; 
		}


		return 0;
}