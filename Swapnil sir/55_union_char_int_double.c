#include<stdio.h>

union demo{
	char  chChar;
	int iNo;
	double dNo;
}obj;

int main(void)
{

	printf("%c\t%d\t%lf\n",obj.chChar,obj.iNo,obj.dNo);	//    0    0.000000

	obj.chChar='A';
	printf("%c\t%d\t%lf\n",obj.chChar,obj.iNo,obj.dNo);	//A   65   0.000000

	obj.iNo=10;
	printf("%c\t%d\t%lf\n",obj.chChar,obj.iNo,obj.dNo);	//    10   0.000000

	obj.dNo=99.99;
	printf("%c\t%d\t%lf\n",obj.chChar,obj.iNo,obj.dNo);	//A   687194767    99.990000

	return 0;
}