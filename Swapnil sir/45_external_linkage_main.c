#include<stdio.h>

void Fun(void);

int main(void)
{
	extern int g_iNo;

	printf("%d",g_iNo);		//10

	Fun();

	return 0;
}