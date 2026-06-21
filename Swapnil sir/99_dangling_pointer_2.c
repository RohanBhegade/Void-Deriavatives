#include<stdio.h>

void Fun(int **);

int main(void)
{
	int *pPtr = NULL;

	Fun(&pPtr);

	printf("%d\n",*pPtr);		//300(11532212) (dangling pointer)

	return 0;
}
void Fun(int **ppPtr)
{
    static int iNo = 10;		   
	 *ppPtr = &iNo;		

	printf("%d\n",ppPtr);		//200(12759044)
	printf("%d\n",*ppPtr);		//10
	printf("%d\n",(**ppPtr));	//10

}