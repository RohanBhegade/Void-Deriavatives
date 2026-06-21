#include<stdio.h>

union demo{
		int iNo1;
		int iNo2;
		int iNo3;
}obj;

int main(void)
{

	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//0  0  0

	obj.iNo1=10;
	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//10 10 10

	obj.iNo2=20;
	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3);	//20 20 20

	obj.iNo3=30;
	printf("%d\t%d\t%d\n",obj.iNo1,obj.iNo2,obj.iNo3); 	//30 30 30 

	return 0;
}

