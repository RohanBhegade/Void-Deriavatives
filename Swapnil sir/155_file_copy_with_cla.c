#include<stdio.h>


int main()
{
	FILE *fpSource = NULL;
	FILE *fpDestination = NULL;
	char chChar;

	fpSource = fopen("argv[1].txt","r");
	if(NULL == fpSource)
	{
		printf("\n Cant open Source File \n");
		return -1;
	}

	fpDestination = fopen("argv[2].txt","w");
	if(NULL == fpDestination)
	{
		printf("\n Cant open Destination File \n");
		fclose(fpSource);
		fpSource = NULL;

		return -1;
	}

	while(1)
	{
		chChar = fgetc(fpSource);
		if(chChar == EOF)
			break;
		fputc(chChar,fpDestination);
	}

	fclose(fpSource);
	fpSource = NULL;
	fclose(fpDestination);
	fpDestination = NULL;

	printf("\n Copied Successfuly \n");

	return 0;
}