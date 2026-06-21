#include<stdio.h>

int main(void)
{
	char chChar;

	printf("Enter Character\n");
	scanf("%c",&chChar);			

	switch(chChar)
	{
	    case'a':
	    case'e':
	    case'i':
	    case'o':
	    case'v':
			printf("It is Small letter vowel");
		break;
		
		case 'A':
		case 'E':
		case 'I':
		case 'O':
		case 'U':
		    printf("It is Capital letter vowel");
		break;
		
		default:
		       printf("It is not vowel");    	
    }
    
	

	return 0;
}