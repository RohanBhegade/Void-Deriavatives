#include<stdio.h>

#define MAX 3

struct demo{
	int iNo;
	float fNo;
};

int main(void)
{
	int iCounter;
	struct demo arr[MAX];

	for(iCounter=0;iCounter<MAX;iCounter++)
	{
		printf("Enter obj %d values:\n",iCounter+1);		//Enter obj 1 values:
		printf("Enter Integer is :\t");						//Enter Integer is:  1
		scanf("%d",&arr[iCounter].iNo);
		printf("Enter float is :\t");						//Enter float is:    1.1
		scanf("%f",&arr[iCounter].fNo);
	}

	for(iCounter=0;iCounter<MAX;iCounter++)
	{
		printf("obj %d values are :\n",iCounter+1);			//obj 1 values are :
		printf("Integer is %d:\n",arr[iCounter].iNo);		//Integer is 1:
		printf("Float is %f:\n",arr[iCounter].fNo);			//Float is   1.1
	}

	return 0;
}