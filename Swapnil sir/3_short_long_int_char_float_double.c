#include<stdio.h>

int main(void)
{
	printf("sizeof int = %d\n",sizeof(int));					//4
	printf("sizeof short int = %d\n",sizeof(short int));		//2
	printf("sizeof long int = %d\n",sizeof(long int));			//4
	printf("sizeof long long int = %d\n\n",sizeof(long long int));	//8

	printf("sizeof char =%c\n",sizeof(char));					//1
	//printf("sizeof short char =%c\n",sizeof(short char));   //'short' followed by 'char' is illegal
	//printf("sizeof long char =%c\n",sizeof(long char));		  //'long' followed by 'char' is illegal
	//printf("sizeof long long char =%d\n\n",sizeof(long long char));  //'__int64' followed by 'char' is illegal

	printf("sizeof float =%f\n",sizeof(float));					//4
	//printf("sizeof short float =%f\n",sizeof(short float));		//'short' followed by 'float' is illegal
	//printf("sizeof long float =%f\n",sizeof(long float));			// nonstandard extension used : long float
	//printf("sizeof long long float =%f\n\n",sizeof(long long float));	//'__int64' followed by 'float' is illegal

	printf("sizeof double =%lf\n",sizeof(double));				//8
	//printf("sizeof short double =%lf\n",sizeof(short double));			//'short' followed by 'double' is illegal
	printf("sizeof long double =%lf\n",sizeof(long double));		//8
	//printf("sizeof long long double =%lf\n",sizeof(long long double));	//'__int64' followed by 'double' is illegal

	return 0;

}