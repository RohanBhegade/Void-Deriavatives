#include<stdio.h>

struct demo{
	char chChar;
	double dNo;
	int iNo;
}obj;

int main(void)
{
	printf("%d\n",sizeof(obj));	//24
	
	return 0;
}