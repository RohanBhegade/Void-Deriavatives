#include<stdio.h>
#include<string.h>

int main()
{
	char source[20],destination[40];

	printf("\n\nEnter Destination String:\t");		//Enter Destination String:       Rohan
	gets(destination);
	printf("\n\nEnter Source String:\t");			//Enter Source String:    Bhegade
	gets(source);

	strcat(destination,source);

	printf("\n\nConCatenated String Is:\t");		//ConCatenated String Is: RohanBhegade
	puts(destination);

	return 0;
}