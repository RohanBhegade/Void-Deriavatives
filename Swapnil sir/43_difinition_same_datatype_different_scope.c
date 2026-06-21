#include<stdio.h>

int main(void)
{
	int No=10;			//error,see declaration of 'No'
	float No=55.72;		//error,benign redefinition of type
						//error, 'No' : redefinition; multiple initialization

	printf("%d",No);	//error

	return 0;
}