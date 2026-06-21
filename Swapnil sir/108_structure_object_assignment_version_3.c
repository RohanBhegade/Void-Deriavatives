#include<stdio.h>

struct demo{
	int iNo;
	float fNo;
};

void AssignObject(const struct demo *,struct demo *,struct demo *);

int main(void)
{
	struct demo pobj1;
	struct demo pobj2;
	struct demo pobj3;

	printf("Enter Integer:\t");
	scanf("%d",&pobj1.iNo);						//15
	printf("Enter Float:\t");
	scanf("%f",&pobj1.fNo);						//15.55

	AssignObject(&pobj1,&pobj2,&pobj3);

	printf("obj1 Values are:\n");				//obj1 Values are:
	printf("Integer is %d\n",pobj1.iNo);		//15
	printf("Float is %f\n\n",pobj1.fNo);		//15.550000

	printf("obj2 Values are:\n");				//obj2 Values are:
	printf("Integer is %d\n",pobj2.iNo);		//15
	printf("Float is %f\n\n",pobj2.fNo);		//15.550000

	printf("obj3 Values are:\n");				//obj3 Values are:
	printf("Integer is %d\n",pobj3.iNo);		//15
	printf("Float is %f\n",pobj3.fNo);			//15.550000


	return 0;

}

void AssignObject(const struct demo *pobj1,struct demo *pobj2,struct demo *pobj3)
{
	*pobj2 = *pobj1;
	pobj3->iNo = pobj1->iNo;
	pobj3->fNo = pobj1->fNo;
}
