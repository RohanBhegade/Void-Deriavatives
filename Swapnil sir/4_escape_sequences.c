#include<stdio.h>

int main(void)
{	
	printf(" 'Hello' ");		//'Hello'
	printf(" \'Hello\' ");		//'Hello'

	// printf(" "Hello" "); 	//missing ')' before identifier 'Hello'
	printf(" \"Hello\" ");		//"Hello"

	printf(" Hello? ");			//Hello?
	printf(" Hello\? ");		//Hello?

	printf(" Hello\\ ");		//Hello\

	printf(" Hello\a ");		//Hello 

	printf(" Hello\b ");		//Hell 

	printf(" Hello\f ");		//Garbage value print

	printf(" Hello\n ");		//Hello 

	printf(" Hello\r ");		//Hello 

	printf(" Hello\t ");		//value not printf

	printf(" Hello\v ");		//Garbage value print

	printf(" Hello\0 ");		//Hello 

	
	return 0;
}