#include<stdio.h>

int main(void)
{
	char arr[] = {'A','B','C','D','E'};
	char  *pPtr  = &arr[4];

	printf("%d\n",pPtr);		//104(8190876)
	printf("%c\n",*pPtr);		//E
	printf("%d\n",pPtr-3);		//101(8190873)
	printf("%c\n",*(pPtr-3));	//B

	printf("%d\n",pPtr);		//104(8190876)
	printf("%c\n",*pPtr);		//E

	return 0;
}