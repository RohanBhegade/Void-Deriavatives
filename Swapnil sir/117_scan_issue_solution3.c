#include<stdio.h>

int main(void)
{
	char chChar1;
	char chChar2;
	char chTemp;

	printf("Enter Character 1:\t");				//Enter Character 1:	A
	scanf("%c",&chChar1);

	printf("Enter Character 2:\t");				//Enter Character 2:	B
	scanf("%c%c",&chTemp,&chChar2);

	printf("Character1 is %c\n",chChar1);		//Character1 is A
	printf("Character2 is %c\n",chChar2);		//character2 is B

	return 0;
}