#include<stdio.h>

int main(int argc,char *argv[])
{
	int iAns;

	if(argc!=3)
	{
		printf("Invalid argument:$prog_nam iNo1,iNo2");
		return -1;
	}

	iAns=atoi(argv[1])+atoi(argv[2]);						//12 13

	printf("Answer is %d",iAns); 							//Answer is 25

	return 0;
}