#include<stdio.h>

struct demo{
	int iNo;
	float fNo;
};

int main(void)
{
	struct demo Obj1;
	struct demo Obj2;
	struct demo Obj3;

	printf("Etner Integer:\t");
	scanf("%d",&Obj1.iNo);						//5
	printf("Enter Float:\t");
	scanf("%f",&Obj1.fNo);						//6.6

	Obj2=Obj1;
	Obj3.iNo=Obj1.iNo;
	Obj3.fNo=Obj1.fNo;

	printf("\nObj1 Value are:\n");
	printf("Integer is %d\n",Obj1.iNo);			//Integer is 5
	printf("Float is %f\n",Obj1.fNo);			//Float is 6.600000

	printf("\nObj2 Value are:\n");
	printf("Integer is %d\n",Obj2.iNo);			//Integer is 5
	printf("Float is %f\n",Obj2.fNo);			//Float is 6.600000

	printf("\nObj3 Value are:\n");
	printf("Integer is %d\n",Obj3.iNo);			//Integer is 5
	printf("Float is %f\n",Obj3.fNo);			//Float is 6.600000

	return 0;

}