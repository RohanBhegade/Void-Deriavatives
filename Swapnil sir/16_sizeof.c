#include<stdio.h>

int main(void)
{
	int iNo=10;
	char chChar='A';
	float fNo=57.33f;
	double dNo=69.33;

	printf("%d\n",sizeof(int));			//4
	printf("%d\n",sizeof(char));		//1
	printf("%d\n",sizeof(float));		//4
	printf("%d\n\n",sizeof(double));	//8

	printf("%d\n",sizeof(iNo));			//4
	printf("%d\n",sizeof(chChar));		//1
	printf("%d\n",sizeof(fNo));			//4
	printf("%d\n\n",sizeof(dNo));		//8

	printf("%d\n",sizeof(20));			//4
	printf("%d\n",sizeof('B'));			//4
	printf("%d\n",sizeof(99.99));		//8
	printf("%d\n\n",sizeof(99.99f));	//4

	printf("%d\n",sizeof 20);			//4
	printf("%d\n\n",sizeof iNo);		//4
	//printf("%d\n",sizeof int);	//syntax error 

	printf("%d\n",iNo);					//10
	printf("%d\n",sizeof(++iNo));		//4
	printf("%d\n",iNo);					//10

	//printf("%d\n",sizeof(void)); //warning sizeof return 0

	return 0;

}