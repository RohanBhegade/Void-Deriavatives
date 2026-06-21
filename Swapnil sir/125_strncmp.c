#include<stdio.h>
#include<string.h>

int main()
{
	char string1[20],string2[20];
	int ch,n;

	printf("\n\nEnter String1:\t");							//Enter String1:  Rohan
	gets(string1);
	printf("\n\nEnter String2:\t");							//Enter String2:  Rohan
	gets(string2);
	printf("\n\nEnter n:\t");								//Enter n:        5
	scanf("%d",&n);

	ch=strncmp(string1,string2,n);

	if(ch==0)
		printf("\n\nBoth Strings Are Same\n");				//Both Strings Are Same
	else
		printf("\n\nBoth Strings Are Different\n");
	getch();

	return 0;
}