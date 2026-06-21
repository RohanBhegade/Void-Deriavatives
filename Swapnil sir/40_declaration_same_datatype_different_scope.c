#include<stdio.h>

int main(void)
{
	extern int No;
	extern float No;    //error, unresolved external symbol _No referenced in function _main

	printf("%d",No);

	return 0;
}