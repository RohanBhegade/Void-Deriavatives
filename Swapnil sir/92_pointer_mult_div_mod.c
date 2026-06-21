 #include<stdio.h>

int  main(void)
{
	int arr[] = {10,20,30,40,50};

	int *pPtr = &arr[0];
	int *pPtr1 = &arr[0];
	int *pPtr2 = &arr[4];

	printf("%d\n",pPtr++);	//9434976
	printf("%d\n",++pPtr);	//9434984 
	printf("%d\n",pPtr--);	//9434984
	printf("%d\n",--pPtr);	//9434976

	printf("%d\n",pPtr+3);	//9434988
	//printf("%d\n",pPtr1+pPtr2);	//Error : Cannot add Two pointer
	printf("%d\n",pPtr-3);		//9434964
	printf("%d\n",pPtr1-pPtr2);	//-4

	//printf("%d\n",pPtr*3);		//Error :'*' illegal, left operand has type 'int *'
	//printf("%d\n",pPtr1*pPtr2);	//Error :'*' illegal, left operand has type 'int *'
	//printf("%d\n",pPtr/3);		//Error :'/' illegal, left operand has type 'int *'
	//printf("%d\n",pPtr1/pPtr2);	//Error :'/' illegal, left operand has type 'int *'
	//pirntf("%d\n",pPtr%3);		//Error : '%' : illegal, left operand has type 'int *'
	//printf("%d\n",pPtr1%pPtr2);	//Error : '%' : illegal, right operand has type 'int *'

	return 0;
}