#include<stdio.h>

int main(void)
{
	char chChar = 'A';
	char arr[3]  = {'A','B','C'};
	char szStr[] = "Hello";
	char *pszStr = "Hello";

	printf("%d\n",sizeof(chChar));			//1
	printf("%d\n",sizeof(arr));				//3
	printf("%d\n",sizeof(szStr));			//6
	printf("%d\n",sizeof(pszStr));			//4

	return 0;
}