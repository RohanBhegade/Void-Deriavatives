#include<stdio.h>

struct demo{
	char chChar;
	int iNo;
	double dNo;
}obj;

int main(void)
{
	printf("%d\n",sizeof(obj));	//16

	return 0;
}