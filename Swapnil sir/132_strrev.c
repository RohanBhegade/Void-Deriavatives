#include<stdio.h>
#include<string.h>

int main()
{
	char string[20];

	printf("\n\nEnter The String:\t");			//Enter The String:       Rohan
	gets(string);

	strrev(string);

	printf("\n\nReverse String Is:\t");			//Reverse String Is:      nahoR
	puts(string);


	return 0; 
}