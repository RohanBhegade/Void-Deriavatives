#include<stdio.h>

struct demo{
		int iNo1;
		int iNo2;
		int iNo3;
}obj;

int main(void)
{

	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//0    0    0

	obj.iNo1=10;
	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//10   0    0

	obj.iNo2=20;
	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//10   20   0

	obj.iNo3=30;
	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//10   20   30

	return 0;
}
