#include<stdio.h>

struct demo{
	int iNo;
	float fNo;
};

void Scan(struct demo *);
void Print(const struct demo *);

int main(void)
{
	struct demo Obj;

	Scan(&Obj);
	Print(&Obj);

	return 0;
}
void Scan(struct demo *pPtr)
{
	printf("Enter Integer:\t");
	scanf("%d",&pPtr->iNo);							//4
	printf("Enter Float:\t");
	scanf("%f",&(*pPtr).fNo);						//1.1
}
void Print(const struct demo *pPtr)
{
	printf("Integer is %d\n",(*pPtr).iNo);			//Integer is 4
	printf("Float is %f\n",pPtr->fNo);				//Float is 1.100000
}