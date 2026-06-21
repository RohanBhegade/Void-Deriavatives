#include<stdio.h>

int main()
{
	FILE *fp = NULL;

	struct student
	{
		char szName[40];
		int iRoll_No;
		float fPerc;
	};

	struct student s;

	fp = fopen("student_structure_from_file_to_screen.txt","r");

	if(NULL == fp)
	{
		printf("\n Can't open file \n");
		return -1;
	}

	while(fscanf(fp,"%s%d%f",s.szName,&s.iRoll_No,&s.fPerc) != EOF)
		//while (fread(&s,sizeof(s),1,fp) == 1)  when structure change
			printf("%s%d%f\n",s.szName,s.iRoll_No,s.fPerc);

	fclose(fp);
	fp = NULL;

	return 0;	

}