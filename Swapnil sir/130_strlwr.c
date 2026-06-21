#include<stdio.h>
#include<string.h>

int main()
{
	char str[20];
	printf("\n\nEnter The String:\t");			//Enter The String:       ROHAN
	gets(str);

	strlwr(str);

	printf("\nString In Lower Case Is:\t");		//String In Lower Case Is:        rohan
	puts(str);

	return 0;
}
