#include<stdio.h>
 
int main(void)
{
	float arr[] = {10.1f,10.2f,10.3f,10.4f,10.5f};
	float *pPtr = &arr[0];

	printf("%d\n",pPtr);	//100(19921776)
	printf("%f\n",*pPtr);	//10.100000

	pPtr+3;

	printf("%d\n",pPtr+3  );	//112(19921788)
	printf("%f\n",(*(pPtr+3)));	//10.400000



	return 0;
}