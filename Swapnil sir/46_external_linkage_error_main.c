#include<stdio.h>

int main(void)
{
	int g_iNo=20;

	printf("%d",g_iNo);  // error, unresolved external symbol _main referenced in function ___tmainCRTStartup

	Fun();

	return 0;
}