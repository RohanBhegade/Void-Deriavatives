#include<stdio.h>

int main(void)
{
	char szStr[] = {"Hello"};
	char *pszStr = "good";

	puts(szStr);	//Hello
	puts(pszStr);	//good
	puts("Night");	//Night

	return 0;
}