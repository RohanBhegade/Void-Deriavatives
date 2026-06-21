#include<stdio.h>

int main(void)
{
	FILE *fp = NULL;

	int iNoOfChars = 0;
	int iNoOfSpaces = 0;
	int iNoOfTabs = 0;
	int iNoOfLines = 0;

	char chChar;

	fp = fopen("chars_space_tabs_newlines_count.txt","r");

	if(NULL == fp)
	{
		printf("Cant Open the file");
		return -1;
	}

	while(1)
	{
		chChar = fgetc(fp);
		if(chChar == EOF)
		  break;

		iNoOfChars++;

		if(chChar == ' ')
			iNoOfSpaces++;

		else if(chChar == '\t')
			iNoOfTabs++;

		else if(chChar == '\n')
			iNoOfLines++;
	}

	fclose(fp);
	fp = NULL;

	printf("\n No of Characters are %d\n",iNoOfChars);			//No of Characters are 109
	printf("No of Space are %d\n",iNoOfSpaces);					//No of Space are 10
	printf("No of Tabs are %d\n",iNoOfTabs);					//No of Tabs are 0
	printf("No of Lines are %d\n",iNoOfLines);					//No of Lines are 4

	return 0;
}