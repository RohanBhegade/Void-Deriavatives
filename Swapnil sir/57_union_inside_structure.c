#include<stdio.h>

//version1 
struct outer1{
	char chChar;
	int iNo;
union inner1{
	char chChar;
	int iNo;
    }
obj1,obj2;    	
}oObj1;

//version2
struct outer2{
	int iNo1;
	float fNo;
struct inner2{
	char chChar1;
	double dNo;
    }
obj[2];
double dNo;    	
}oObj2;

int main(void)
{
	printf("Version One\n");
	printf("%d\n\n",sizeof(oObj1));	//16

	printf("Version Two\n");
	printf("%d",sizeof(oObj2));	//48
	return 0;
}