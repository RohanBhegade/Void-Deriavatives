#include<stdio.h>

int main(void)
{
	int arr[]={10,20,30,40,50};

	printf("%d\n",arr);			    //100(100-104)      (8190108)
	//1D Naw (Element Address)

	printf("%d\n",&arr);     	    //100(100-120)      (8190108)
	//&1D Naw (1D Address)

	printf("%d\n",arr+1);	 		//104               (8190112)
	//Element Size ne pude

	printf("%d\n",&arr+1);		    //100-120		    (8190128)
	//&1D Size ne pude

	printf("%d\n",arr[0]);   		//10
	//1D->0th Element Naw(value)

	printf("%d\n",&arr[0]);		    //100(100-104)	    (8190108)
	//&1D->0th Element Naw(Address of Element)

	printf("%d\n",&arr[0]+1);		//100-104		    (8190112)
	//Element Size ne pude

	printf("%d\n",arr[2]);		    //30
	//1D->2nd Element Naw(value)

	printf("%d\n",&arr[2]);		    //108               (8190116)
	//&1D -> 2nd Element Naw(Element Address)

	printf("%d\n",&arr[2]+2);		//116               (8190124)
	//Element size 2da pude

	//printf("%d\n",++arr);			//error
	//arr=arr+1 -> 100=100+1 -> 100=104 -> L-value required

	//printf("%d\n",arr++);			//error
	//same as above reason


	return 0;
}