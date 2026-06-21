 #include<stdio.h>

int main(void)
{
	int arr[3][4] = {10,20,30,40,50,60,70,80,90};

	printf("%d\n",&arr);			//100(100-148) (18413376)
	//&(2D Naw) 2D Addr

	printf("%d\n",arr);				//100(100-116) (18413376)
	//(2D Naw) 1D Addr

	printf("%d\n",arr[0]);			//100(100-104) (18413376)
	//2D->1D->0th Addr

	printf("%d\n",arr[0][0]);		//10
	//2D->0th Addr  1D->0th Ele Naw(Value)

	printf("%d\n",&arr+1);			//148 (18413424)
	//2D Size ne pude

	printf("%d\n",arr+1);			//116(116-132) (18413392)
	//1D Size ne pude
	 
	printf("%d\n",arr[0]+1);		//104 (18413380)
	//Ele Size ne pude

	printf("%d\n",arr[0][0]+1);		//11 
	//Value + 1
	
	printf("%d\n",*arr);			//100 (100-116) (18413376)
	//*(2D Naw) 1D Addr

	printf("%d\n",**arr);			//10
	//*(2D Naw) *(1D Addr) Value

	printf("%d\n",*arr+1);			//116 (116-132) (18413380)
	//1D Size ne pude0
	   
	printf("%d\n",**arr+1);			//11
	//Value Size ne pude

	printf("%d\n",arr+2);			//132 (132-148) (18413408)
	//1D size Donda pude

	printf("%d\n",*(arr+2));		//132 (132-148) (18413408)
	//solving

	printf("%d\n",*(arr+2)+3);		//148 (18413420)
	//solving

	printf("%d\n",*(*(arr+2)+3));	//0
	//solving

	return 0;

}