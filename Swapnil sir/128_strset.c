#include<stdio.h>
#include<string.h>

int main()
{
	char str[20],ch;

	printf("\n\nEnter The String:\t");					//Enter The String:       Rohan
	gets(str);
	printf("\n\nEnter the Character To Set:\t");		//Enter the Character To Set:     5
	scanf("%c",&ch);

	strset(str,ch);

	printf("\n\nNow String Is:\t");						//Now String Is:  55555
	puts(str);

	return 0;
}
