#include<stdio.h>

int main(void)
{
	int iNo=5;
	if(iNo<10)					//One 
		printf("One\n\n");
	else
		printf("Two\n\n");

	iNo=15;
	if(iNo<10)					//Two 
		printf("One\n\n");
	else
		printf("Two\n\n");

	// iNo=5;
	// if(iNo<10) 				 
    //  printf("One\n");
    //    printf("Two\n\n");

	//  else				//illegal else without matching
	//    printf("Three\n\n");
	   
	iNo=15;
	if(iNo<10)					//Three
	{
		printf("One\n\n");
		printf("Two\n\n");
	}
	else
		printf("Three\n\n");

	// iNo=15;
	// if(iNo<10);		//Null statement
	// {
	//	printf("One\n\n");
	//	printf("Two\n\n");
	// }
	// else			//illegal else without matching
	//	printf("Three\n\n");
   
	return 0;
}