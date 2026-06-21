#include<stdio.h>

#define MAX 3

int main(void)
{
	int arr[MAX];
	int iConter;

	for(iConter=0;iConter<MAX;iConter++)
	{
		printf("Enter %d Number:\t",iConter+1);
		scanf("\n%d",&arr[iConter]);								//Enter 1 Number: 5
																	//Enter 2 Number: 6
																    //Enter 3 Number: 7
	}

	for(iConter=0;iConter<MAX;iConter++)
		printf("Number  %d is %d\n",iConter+1,arr[iConter]);		//Number  1 is 5
																	//Number  2 is 6
																	//Number  3 is 7
	return 0;

}