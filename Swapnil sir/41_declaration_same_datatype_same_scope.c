#include<stdio.h>

extern int No;			

int main(void)
{
	extern float No;		//error

	printf("%d",No);		//error, unresolved external symbol _No referenced in function _main

	return 0;
}