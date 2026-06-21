#include<stdio.h>
#include<string.h>

int main()
{
	int n;
	char source[20];
	char destination[20];

	printf("\n\nEnter source string:\t");			//Enter source string:    Rohan
	gets(source);
	printf("\n\nEnter Value of n:\t");				//Enter Value of n:       4
	scanf("%d",&n);

	printf("\n\nSource string is:\t");				//Source string is:       Rohan
	puts(source);

	strncpy(destination,source,n);

	printf("\n\nDestination String Is:\t");			//Destination String Is:  Rohaσà+
	puts(destination);

	return 0;
}