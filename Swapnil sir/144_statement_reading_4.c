#include<stdio.h>

void *Fun1(int iNo,int(*p) ());
int Fun2(void);

int main(void)
{
	void *(*p1)(int,int(*)()) = NULL;
	int (*p2)() = NULL;
	void *p3 = NULL;

	p1 = Fun1;
	p2 = Fun2;
	p3 = p1(10,p2);

	printf("Returned %d integer format \n",*(int *)p3);
	printf("Returned %c in Character Format \n",*(char *)p3);

	return 0;
}
void *Fun1(int iNo,int (*p)())
{
	static int iRet;

	printf("In Fun1\n");
	printf("Integer is %d\n",iNo);

	iRet = p();
	return &iRet;
}
int Fun2(void)
{
	printf("In Fun2\n");

	return 65;
}
