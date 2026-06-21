#include<stdio.h>

int main(void)
{
	int iNo = 10;
	int *p = &iNo;
	int **q = &p;
	int ***r = &q;
	int ****s = &r;
	int *****x = &s;
	int ******y = &x;
	int *******z = &y;

	printf("%d\n",q);			//200 (5240932)
	printf("%d\n",*q);			//100 (5240920)
	printf("%d\n",**q);			//10
	printf("%d\n",**y);			//400 (5240904)
	printf("%d\n",****z);		//300 (5240912)
	//printf("%d\n",*****s);		//Error: illegal indirection

	printf("%d\n",&(**x));		//400 (5240904)
	printf("%d\n",&(***s));		//200 (5240932)
	printf("%d\n",*(&(***s)));	//100 (5240920)

	printf("%d\n",p);			//100 (5240920)
	printf("%d\n",*p);			//10
	printf("%d\n",&(*p));		//100 (5240920)
	printf("%d\n",*(&(*p)));	//10
	printf("%d\n",&iNo);		//100 (5240920)
	printf("%d\n",*(&iNo));		//10	

	return 0;

}