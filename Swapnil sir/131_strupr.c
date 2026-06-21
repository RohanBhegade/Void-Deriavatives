#include<stdio.h>
#include<string.h>

int main()
{
	char str[20];
	printf("\n\nEnter The String:\t");				//Enter The String:       rohan
	gets(str);

	strupr(str);

	printf("\nString In Upper Case Is:\t");			//String In Upper Case Is:        ROHAN
	puts(str);

	return 0;
}