#include<stdio.h>
#include<string.h>

int main()
{
	char string1[20],string2[20];
	int ch;

	printf("\n\nEnter String1:\t");						//Enter String1:  Rohan
	gets(string1);
	printf("\n\nEnter String2:\t");						//Enter String2:  Bhegade
	gets(string2);

	ch=strcmp(string1,string2);

	if(ch==0)
		printf("\n\nBoth Strings Are Same\n");			
	else
		printf("\n\nBoth Strings Are Different\n");		//Both Strings Are Different
	getch();

	return 0;
}