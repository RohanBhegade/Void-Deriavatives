#include<stdio.h>

	int g_iNo1;				//defination allowed,extern
	int g_iNo2=10;			//allowed defination,extern

	extern int g_iNo3;		//allowed declaration
	extern int g_iNo4=20;	//allowed ,defination,extern

int main(void)
{
	int iNo1;				//allowed,defination auto
	int iNo2=10;			//allowed,defination auto
	extern int iNo3;		//allowed,declaration no
	//extern int iNo4=20;	//error, 'iNo4' : cannot initialize extern variables with block scope

	printf("%d\n",g_iNo1);	 //0
	printf("%d\n",g_iNo2);	 //10
	//printf("%d\n",g_iNo3); //unresolved external symbol _g_iNo3 referenced in function _main
	printf("%d\n",g_iNo4);	 //20
	printf("%d\n",iNo1);	 //garbage value
	printf("%d\n",iNo2);	 //10
	//printf("%d\n",iNo3);	 //unresolved external symbol _iNo3 referenced in function _main
	//printf("%d\n",iNo4);	 //error,'iNo4' : cannot initialize extern variables with block scope

	return 0;
}