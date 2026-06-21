#include<stdio.h>

int main(void)
{
	char chChar1='A';
	char chChar2=65;
	int iNo1=65;
	int iNo2='A';

	char chChar3='!';
	char chChar4='"';
	char chAns;

	printf("ch Char1=%d\n",chChar1);	//65
	printf("ch Char1=%c\n",chChar1);	//A
	printf("ch Char2=%d\n",chChar2);	//65
	printf("ch Char2=%c\n",chChar2);	//A

	printf("iNo1=%d\n",iNo1);			//65
	printf("iNo1=%c\n",iNo1);			//A
	printf("iNo2=%d\n",iNo2);			//65
	printf("iNo2=%c\n",iNo2);			//A

	chAns=chChar3+chChar4;

	printf("chChar3=%c&chChar3=%d\n",chChar3,chChar3);		//! & 33
	printf("chChar4=%c&chChar4=%d\n",chChar4,chChar4);		//" & 34
	printf("chAns=%c&chAns=%d\n",chAns,chAns);				//c & 67

	return 0;

}