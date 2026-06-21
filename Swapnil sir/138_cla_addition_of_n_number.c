#include<stdio.h>

int main(int argc,char *argv[])
{
	int iCounter;
	int iAns;

	for(iAns=0,iCounter=1;iCounter<argc;iCounter++)
		iAns=iAns+atoi(argv[iCounter]);
	   printf("Answer is %d",iAns);						//Answer is 2

	return 0;
}