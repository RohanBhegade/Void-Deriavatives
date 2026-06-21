#include<stdio.h>

int main(int argc,char *argv[],char *envp[])
{
	int iCounter;

	printf("Environments Setting are:\n");

	for(iCounter=0;envp[iCounter]!=NULL;iCounter++)
		puts(envp[iCounter]);

	return 0;
}