#include<stdio.h>

int main(void)
{

	printf("%d\n",8&14);	//8
	printf("%d\n",!8);		//0
	printf("%d\n",8^14);	//6
	printf("%d\n\n",~14);	//-15

	printf("%d\n",8<<1);	//16
	printf("%d\n",8>>1);	//4

	printf("%d\n",20<<2);	//80
	printf("%d\n\n",20>>2);	//5

	printf("%d\n",8<<1);	//16
	printf("%d\n\n",20<<2);	//80

	printf("%d\n",8>>1);	//4
	printf("%d\n\n",8>>2);	//2


	return 0;
}