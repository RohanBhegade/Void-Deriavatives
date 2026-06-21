#include<stdio.h>

int main(int argc,char *argv[])
{
	int iCounter;

	printf("Argument Count is %d",argc);			//Argument Count is 1136_cla_print_argc_argv.exe 12 13
													//12
	for(iCounter=0;iCounter<argc;iCounter++)		//13
		puts(argv[iCounter]);

	return 0;
}