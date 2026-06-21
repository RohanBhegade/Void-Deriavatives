#include<stdio.h>

//Version 1
struct demo1{
	char chChar1;
	double dNo1;
}obj1;

//Version 2
struct demo2{
	int iNo2;
	double dNo2;
}obj2;

//Version 3
struct demo3{
	char chChar3;
	int iNo3;
}obj3;

//Version 4
struct demo4{
	char chChar4;
	char chChar5;
}obj4;

int main(void)
{
	printf("Version One\n");					//Version One
	printf("%d\n",&obj1.chChar1);				//6736480
	printf("%d\n",&obj1.dNo1);				    //6736488
	printf("%d\n",sizeof(obj1));				//16
	printf("%d\n",sizeof(obj1.chChar1));		//1
	printf("%d\n\n",sizeof(obj1.dNo1));			//8

	printf("Version Two\n");					//Version Two
	printf("%d\n",&obj2.iNo2);					//8899232
	printf("%d\n",&obj2.iNo2);					//8899240
	printf("%d\n",sizeof(obj2));				//16
	printf("%d\n",sizeof(obj2.iNo2));			//4
	printf("%d\n\n",sizeof(obj2.dNo2));			//8

	printf("Version Three\n");					//Version Three
	printf("%d\n",&obj3.chChar3);				//15452880
	printf("%d\n",&obj3.iNo3);					//15452884
	printf("%d\n",sizeof(obj3));				//8
	printf("%d\n",sizeof(obj3.chChar3));		//1
	printf("%d\n\n",sizeof(obj3.iNo3));			//4

	printf("Version Four\n");					//Version Four
	printf("%d\n",&obj4.chChar4);				//576240
	printf("%d\n",&obj4.chChar5);				//576241
	printf("%d\n",sizeof(obj4));				//2
	printf("%d\n",sizeof(obj4.chChar4));		//1
	printf("%d\n",sizeof(obj4.chChar5));		//1
	
	return 0;
}