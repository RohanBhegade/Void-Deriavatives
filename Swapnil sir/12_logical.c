#include<stdio.h>

int main(void)
{
	printf("1 && 1 is %d\n",1&&1);			//1
	printf("1 && 0 is %d\n",1&&0);			//0	
	printf("1 || 0 is %d\n",1||0);			//1
	printf("1 || 1 is %d\n",1||1);			//1
	printf("0 || 0 is %d\n",0||0);			//0
	printf("!0 is %d\n\n",!0);				//1	

	printf("10 && 20 is %d\n",10&&20);		//1
	printf("10 && -10 is %d\n",10&&-10);	//1	
	printf("10 || 10 is %d\n",10||10);		//1
	printf("-10 || 10 is %d\n",-10||10);	//1
	printf("! 10 is %d\n",!10);				//0
	printf("! -20 is %d\n",!-20);			//0

	return 0;  

}