#include<stdio.h>

#define MAX 50

int main(void)
{
	char szStr[] = "Hello";
	char *pszStr = "good";
	char szText[MAX];

	sprintf(szText,"%s%s%s",szStr,pszStr,"Night");

	printf("%s",szText);		//HellogoodNight

	return 0;
}