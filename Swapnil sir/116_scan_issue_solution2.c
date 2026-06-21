#include<stdio.h>
#include<string.h>

int main(void)
{
	char chChar1;
	char chChar2;

	printf("Enter Character 1:\n");					//Enter Character 1:
	scanf("%c",&chChar1);							//A

	printf("Enter Character 2:\n");					//Enter Character 2:
	flushall();		
	scanf("%c",&chChar2);							//S

	printf("Character 1 is %c\n",chChar1);			//Character 1 is A
	printf("Character 2 is %c\n",chChar2);			//Character 2 is S

	return 0;
}