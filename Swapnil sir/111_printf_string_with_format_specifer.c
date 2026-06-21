#include<stdio.h>

int main(void)
{
	char szstr[]={"Hello"};

	char *pszStr = "good";

	printf("%s",szstr);
	printf("%s",pszStr);
	printf("%s","Night");

	//output: HellogoodNight
	
	return 0;
}