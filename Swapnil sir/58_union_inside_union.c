#include<stdio.h>

//version 1
union outer1{
	char chChar;
	double dNo;
union inner1{
	int iNo;
	float fNo;
    }
iobj1,iobj2;    	
}oObj1;

//version 2
union outer2{
	char chChar1;
	double dNo1;
union inner2{
	int iNo1;
	float fNo1;	
    }
iobj[2];    	
}oObj2;

int main(void)
{
	printf("version one\n");
	printf("%d\n\n",sizeof(oObj1));	//8

	printf("version two\n");
	printf("%d",sizeof(oObj2));		//8
	return 0;
}