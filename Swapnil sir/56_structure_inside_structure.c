#include<stdio.h>

//version1
struct outer1{
	int iNo1;
	float fNo1;
struct inner1{
	int iNo2;
	float fNo2;
    };	
}oObj1;


//version2
struct outer2{
	int iNo3;
	float fNo3;
struct inner2{
	int iNo4;
	float fNo4;
	}
obj;	
}oObj2;

//version3
struct outer3{
	char chChar1;
	int iNo5;
struct inner3{
	int iNo6;
	float fNo6;
    }
iobj1,iobj2;    	
}oObj3;

//version4
struct outer4{
	int iNo7;
	double dNo;
struct inner{
	int iNo8;
	float fNo7;
    }
iobj[3];    	
}oObj4;

int main(void)
{
	printf("Version One\n");
	printf("%d\n\n",sizeof(oObj1));	//16

	printf("Version Two\n");
	printf("%d\n\n",sizeof(oObj2));	//16

	printf("Version Three\n");
	printf("%d\n\n",sizeof(oObj3));	//24

	printf("Version Four\n");
	printf("%d",sizeof(oObj4));		//40

 return 0;
}