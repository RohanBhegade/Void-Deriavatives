#include<stdio.h>

int main(void)
{
	int arr[]={10,20,30,40,50};
	int *pPtr[]={arr,arr+1,arr+2,arr+3,arr+4};

	int **ppPtr= pPtr;

	printf("%d\t%d\t%d\n",arr,*arr,&arr);					//100(9436744)	10            100(100-120)(9436744)
	printf("%d\t%d\t%d\n",pPtr,*pPtr,**pPtr);				//200(9436724)  100(9436744)  10 
	printf("%d\t%d\t%d\n",ppPtr,*ppPtr,**ppPtr);			//200(9436724)	100(9436744)  10 

	*++ppPtr;
	printf("%d\t%d\t%d\n",ppPtr-pPtr,*ppPtr-arr,**ppPtr);	//1  1  20

	*ppPtr++;
	printf("%d\t%d\t%d\n",ppPtr-pPtr,*ppPtr-arr,**ppPtr);	//2  2  30

	++*ppPtr;
	printf("%d\t%d\t%d\n",ppPtr-pPtr,*ppPtr-arr,**ppPtr);	//2  3  40

	return 0;
}