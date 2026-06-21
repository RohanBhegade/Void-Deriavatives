 #include<stdio.h>

int main(void)
{
	int arr[3][2][4] = {10,20,30,40,50,60,70,80,90};

	printf("%d\n",arr[0]);		                    //100(100-116)(19922548)
	//3D->0th ele (2D Naw) (1D Addr) 

	printf("%d\n",arr[0][0]);	                    //100(100-116)(19922548)
	//3D->0th ele(2D->0th Naw) (1D addr)

	printf("%d\n",arr[0][0][0]);                    //10
	//3D->0th (2D->0th Add)->(1D->0th ele Naw) Value

	printf("%d\n",arr[1]);		                    //140(140-156)(19922580) 
	//3D->1th (2D Naw) (1D Addr) 

	printf("%d\n",arr[1][0]);	                    //140(140-156)(19922580)
	//3D->1th (2D->0th Naw) (1D addr)

	printf("%d\n",arr[1][0][0]);					//90
	//3D->1th (2D->0th Naw)->(1D->0th Addr)
	//(ele Naw) value

	printf("%d\n",arr[2]);							//244(244-256)(19922612)
	//3D->2nd (2D Naw) (1D Addr)

	printf("%d\n",arr[2][0]);						//244(244-256)(5634132)
	//3D->2nd (2D->0th Naw) (1D Addr)

	printf("%d\n",arr[2][0][0]);					//0
	//3D->2nd (2D->0th Naw)->(1D->0th Addr)
	//(ele Naw)value

	printf("%d\n",arr[0]+1);						//140(140-208)(11533940)
	//1D  Size ne pude

	printf("%d\n",arr[0][0]+1);						//120(120-136)
	//1D Size ne pude

	printf("%d\n",arr[0][0][0]+1);					//11
	//value + 1

	printf("%d\n",arr[1]+1);						//176(176-208)
	//1D size ne pude

	printf("%d\n",arr[1][0]+1);						//176(76-208)
	//1D Size ne pude

	printf("%d\n",arr[1][0][0]+1);					//91
	//value + 1

	printf("%d\n",arr[2]+1);						//272(272-376)
	//1D Size ne pude

	printf("%d\n",arr[2][0]+1);						//272(272-376)
	//1D Size ne pude

	printf("%d\n",arr[2][0][0]+1);					//1
	//value + 1

	printf("%d\n",&arr);							//100(100-376)
	//&(3D Naw) 3D Addr

	printf("%d\n",arr);								//100(100-136)
	//(3D Naw) 2D Addr

	printf("%d\n",*arr);							//100(100-136)
	//*(3D Naw) 2D Adrr

	printf("%d\n",**arr);							//100(100-116)
	//*(3D Naw) *(2D Naw) 1D Adrr

	printf("%d\n",***arr);							//10
	//*(3D Naw) *(2D Naw) *(1D Naw) value

	printf("%d\n",***arr+1);						//11
	//value + 1

	printf("%d\n",**arr+1);							//120(120-136)
	//1D Size ne pude

	printf("%d\n",*arr+1);							//140(140-208)
	//2D Size ne pde 

	printf("%d\n",arr+1);							//140(140-208)
	//2D size ne pude

	printf("%d\n",&arr+1);							//376
	//3D Size ne pude

	printf("%d\n",arr+2);							//244(244-376)
	//2D Size ne donda pude

	printf("%d\n",*(arr+2));						//164
	//solving

	printf("%d\n",*(arr+2)+1);						//180
	//solving

	printf("%d\n",*(*(arr+2)+1));					//180
	//solving

	printf("%d\n",*(*(arr+2)+1)+3);					//192
	//solving


	printf("%d\n",*(*(*(arr+2)+1)+3));				//0
	//solving

	return 0;
}