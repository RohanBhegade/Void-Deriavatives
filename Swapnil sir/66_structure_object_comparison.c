#include<stdio.h>

struct demo{
	int iNo;
	float fNo;
};

int CompareObject(struct demo,struct demo);

int main(void)
{
	int iRet;

	struct demo obj1;
	struct demo obj2;

	printf("Enter obj1 value:\n");
	printf("Enter Integer:\t");
	scanf("%d",&obj1.iNo);					//4
	printf("Enter Float:\t");
	scanf("%f",&obj1.fNo);					//5.4 

	printf("Enter obj2 value:\n");
	printf("Enter Integer:\t");
	scanf("%d",&obj2.iNo);					//5
	printf("Enter Float:\t");
	scanf("%f",&obj2.fNo);					//4.5

	printf("\nobj1 value are:\n");
	printf("Integer is %d\n",obj1.iNo);		//Integer is 5
	printf("Float is %f\n",obj1.fNo);		//Float is 5.400000

	printf("\nobj2 value are:\n");
	printf("Integer is %d\n",obj2.iNo);		//Integer is 4
	printf("Float is %f\n",obj2.fNo);		//Float is 4.500000

	iRet=CompareObject(obj1,obj2);

	if(iRet==1)
		printf("object are equal\n");
	else
		printf("object are not equal\n");		//Object are not equal

	return 0;
}

int CompareObject(struct demo obj1,struct demo obj2)
{
	if(obj1.iNo == obj2.iNo && obj1.fNo == obj2.fNo)

		return 0;
}