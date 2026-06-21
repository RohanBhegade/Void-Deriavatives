#include<stdio.h>

int main(void)
{
	int arr[] = {10,20,30,40,50};

	printf("%d\n",&arr);			//100(100-120)  (17824636)
	//&(1D Naw) -> 1D Addr

	printf("%d\n",arr);				//100(104)    (17824636)
	//1D Naw (Ele Addr)

	printf("%d\n",arr[0]);			//10
	//1D->0th Naw(Value)

	printf("%d\n",&arr[0]);			//100(100-104)	(17824636)
	//&(1D->0th Naw) Ele Addr

	printf("%d\n",&arr+1);			//120  (17824656)
	//1D Size ne pude

	printf("%d\n",arr+1);			//104 (17824640)
	//Ele Size ne pude

	printf("%d\n",arr[0]+1);		//11
	//Value + 1

	printf("%d\n",&arr[0]+1);		//104  (17824640)
	//Ele Size ne pude

	printf("%d\n",*arr);			//10
	//*1D Ele Naw(Value)

	printf("%d\n",*arr+1);			//11
	//Value + 1

	printf("%d\n",*(arr+1));		//20
	//Value + 1 



	return 0;
}
