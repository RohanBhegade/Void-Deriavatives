#include<stdio.h>

//Version 1
union outer1{
	char chChar1;
	double dNo1;
struct inner1{
	char chChar2;
	double dNo2;
    }
iobj1,iobj2;    	
}oObj1;

//Version 2
union outer2{
	char chChar3;
	double dNo3;
struct inner2{
	int iNo;
	float fNo;
    }
iobj[3];    	
}oObj2;

int main(void)
{
	printf("Version One\n");
	printf("%d\n\n",sizeof(oObj1));	//16

	printf("Version Two\n");
	printf("%d",sizeof(oObj2));		//24

	return 0;
}