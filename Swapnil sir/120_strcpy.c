#include<stdio.h>
#include<string.h>

int main()
{
	char source[20];
	char destination[20];

	printf("\n\nEnter source string:\t");			//Enter source string:    Rohan Bhegade
	gets(source);
	printf("\n\nsource string is:\t");				//source string is:       Rohan Bhegade
	puts(source);

	strcpy(destination,source);

	printf("\n\ndestination string is:\t");			//destination string is:  Rohan Bhegade
	puts(destination);

	return 0;
}