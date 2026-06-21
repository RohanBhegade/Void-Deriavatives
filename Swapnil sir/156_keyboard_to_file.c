#include<stdio.h>

int main()
{
	FILE *fp = NULL;
	char sztext[50];

	fp = fopen("keyboard_to_file.txt","w");

	if(NULL == fp)
	{
		printf("\n Can't open file \n");
		return -1;
	}

	printf("\n Enter String :\n");
	while(strlen(gets(sztext)) > 0)
	{
		fputs(sztext,fp);
		fputs("\n",fp);
	}

	fclose(fp);
	fp = NULL;

	return 0;
}