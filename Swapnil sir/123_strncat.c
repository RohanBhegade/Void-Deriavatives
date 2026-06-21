#include<stdio.h>
#include<string.h>

int main()
{
	char source[20],destination[40];
	int n;

	printf("\n\nEnter Destination String:\t");			//Enter Destination String:       Rohan
	gets(destination);
	printf("\n\nEnter Source String:\t");				//Enter Source String:    Bhegade
	gets(source);
	printf("\n\nEnter Value of n:\t");					//Enter Value of n:       5
	scanf("%d",&n);

	strncat(destination,source,n);

	printf("\n\nConcatenated String Is:\t");			//Concatenated String Is: RohanBhega
	puts(destination);

	return 0;
}