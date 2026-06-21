#include<stdio.h>
#include<string.h>

int main(void)
{
	char *ptr = "Hello";
	char str[] = "Good";

	printf("\n The Length of Hello is %d\n",strlen(ptr));			// The Length of Hello is 5
	printf("The Length of Good is %d\n",strlen(str));				//The Length of Good is 4
	printf("The Length of Morning is %d\n",strlen("Morning"));		//The Length of Morning is 7

	return 0;
}