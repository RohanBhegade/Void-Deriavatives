#include<stdio.h>

struct demo{
	int iNo;
	float fNo;
};

void AssignmentObject(struct demo obj1,struct demo *,struct demo *);

int main(void)
{
	struct demo obj1;
	struct demo obj2;
	struct demo obj3;

	printf("Enter integer:\t");
	scanf("%d",&obj1.iNo);						//10
	printf("Enter Float:\t");
	scanf("%f",&obj1.fNo);						//10.55

	AssignmentObject(obj1,&obj2,&obj3);

	printf("obj1 Values are:\n");				//obj1 Values are:
	printf("Integer is %d\n",obj1.iNo);			//Integer is 10
	printf("Float is %f\n\n",obj1.fNo);			//Float is 10.550000

	printf("obj2 Values are:\n");				//obj2 Values are:
	printf("Integer is %d\n",obj2.iNo);			//Integer is 10
	printf("Float is %f\n\n",obj2.fNo);			//Float is 10.550000

	printf("obj3 Values are:\n");				//obj3 Values are:
	printf("Integer is %d\n",obj3.iNo);			//Integer is 10
	printf("Float is %f\n\n",obj3.fNo);			//Float is 10.550000

	return 0;
}

void AssignmentObject(struct demo obj1,struct demo *pobj2,struct demo *pobj3)
{
	*pobj2=obj1;
	pobj3->iNo = obj1.iNo;
	pobj3->fNo = obj1.fNo;
}