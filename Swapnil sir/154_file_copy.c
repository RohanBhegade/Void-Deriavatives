#include<stdio.h>

int main()
{
	FILE *fpSource = NULL;
	FILE *fpDistination = NULL;
	char chChar;

	fpSource = fopen("file_copy_source.txt","r");
	if(NULL == fpSource)
	{
		printf("\nCant open Source File \n");
		return -1;
	}

	fpDistination = fopen("file_copy_destination.txt","w");

	if(NULL == fpDistination)
	{
		printf("\n cant Open Destination file \n");
		fclose(fpSource);
		fpSource = NULL;

		return -1;
	}

	while(1)
	{
		chChar = fgetc(fpSource);
		if(chChar == EOF)
			break;
		fputc(chChar,fpDistination);
	}

	fclose(fpSource);
	fpSource = NULL;
	fclose(fpDistination);
	fpDistination = NULL;

	printf("\n Copied Suxxessfully \n");				//Copied Suxxessfully

	return 0;
}
