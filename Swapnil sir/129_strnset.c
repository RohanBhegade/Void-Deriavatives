#include<stdio.h>
#include<string.h>

int main()
{
	char str[20],ch;
	int n;

	printf("\n\nEnter The String:\t");						//Enter The String:       Rohan
	gets(str);
	printf("\n\nEnter The Character To Set:\t");			//Enter The Character To Set:     6
	scanf("%c",&ch);
	printf("\n\nEnter The Value of n:\t");					//Enter The Value of n:   4
	scanf("%d",&n);

	strnset(str,ch,n);

	printf("\n\nNow String Is:\t");							//Now String Is:  6666n
	puts(str);

	return 0;

}