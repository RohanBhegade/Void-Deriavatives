#include<stdio.h>

int main(void)
{
	switch(1)						// One Two Three
	{
		case 1:
		  printf("One\n");
		case 2:
		  printf("Two\n");
		case 3:
		 printf("Three\n");    
	}

	switch(2)						//Two Three
	{
		case 1:
		 printf("One\n");
		case 2:
		 printf("Two\n");
		case 3:
		 printf("Three\n"); 
	}

	switch(3)						//Three
	{
		case 1:
		 printf("One\n");
		default:
		 printf("Default\n");
		case 2:
		 printf("Two\n");
		case 3:
		 printf("Three\n");  
	}

	switch(4)						//Default
	{
		case 1:
		 printf("One\n");
		case 2:
		 printf("Two\n");
		case 3:
		 printf("Three\n");
		default:
		 printf("Default\n");  
	}

	switch(5)						//no output
	{
		case 1:
		 printf("One\n");
		case 2:
		 printf("Two\n");
		case 3:
		 printf("Three\n");  
	}

	return 0;
}