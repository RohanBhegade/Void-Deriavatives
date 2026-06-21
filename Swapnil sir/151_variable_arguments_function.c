#include<stdio.h>
#include<stdarg.h>

int myprintf(const char *,...);
int Addition(int Totalparameter,...);

int main(void)
{
	int iRet;

	iRet = myprintf("Hello\n");												//Hello
	myprintf("Return %d\n\n",iRet);											//Return 6

	myprintf("%d\n",10);													//10
	myprintf("%d\t%f\n",10,57.33f);											//10	57.330002
	myprintf("%f\t%d\n",57.33f,10);											//57.330002       10
	myprintf("%c\t%d\t%f\t%lf\n",'A',10,57.33f,69.33);						//A       10      57.330002       69.330000


	iRet = Addition(12,10,20);
	myprintf("Answer is %d\n",iRet);										//Answer is 645145934

	iRet = Addition(3,10,20,30);
	myprintf("Answer is %d\n",iRet);										//Answer is 60

	iRet = Addition(4,10,20,30,40);
	myprintf("Answer is %d\n",iRet);										//Answer is 100

	return 0;
}

int myprintf(const char *pszformat,...)
{
	int iRet;
	va_list pPtr = NULL;

	//'pPtr' will point to which memory will present after 'pszformat';

	va_start(pPtr,pszformat);

	iRet = vprintf(pszformat,pPtr);
	va_end(pPtr);		//pPtr = NULL;

	return iRet;
}

int Addition(int Totalparameter,...)
{
    int iAns;
	int iCounter;
	va_list pPtr = NULL;

	va_start(pPtr,Totalparameter);
	//'va_arg' return value pointed by 'pPtr' which respect to integer and increment pointer
	// i.e 'pPtr' by size by integer;

	iAns = 0;

	for(iCounter=0;iCounter<Totalparameter;iCounter++)
	{
		iAns = iAns+va_arg(pPtr,int);
	}

	va_end(pPtr);

	return iAns;
}

