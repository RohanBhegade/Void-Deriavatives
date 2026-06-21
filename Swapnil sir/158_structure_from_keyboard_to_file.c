#include<stdio.h>

int main()
{
	FILE *fp = NULL;
	char chChar = 'y';

	struct student
	{
		char szName[40];
		int iRoll_No;
		float fPerc;
	};

	struct student s;
	char chTemp;

	fp = fopen("student_structure_from_keyboard_to_file.txt","w");

	if(NULL == fp)
	{
		printf("\n Can't open file \n");
		return -1;
	}

	while(chChar == 'y' || chChar == 'y')
	{
		printf("\n\n Enter name ,roll no. and percentage :\n");
		scanf("%s%d%f",s.szName,&s.iRoll_No,&s.fPerc);
		fprintf(fp,"%s%d%f\n",s.szName,s.iRoll_No,s.fPerc);     //fwrite(&s,sizeof(s),i,fp);

		printf("\n Add another record(y/n)");
		scanf("%c%c",&chTemp,&chChar);
	}

	fclose(fp);
	fp = NULL;

	return 0;
}