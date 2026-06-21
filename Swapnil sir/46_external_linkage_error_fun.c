#include<stdio.h>


int g_iNo=10;

void Fun(void)
{
	printf("%d",g_iNo); // unresolved external symbol _main referenced in function ___tmainCRTStartup
}