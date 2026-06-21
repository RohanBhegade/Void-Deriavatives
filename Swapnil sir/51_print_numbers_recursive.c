#include<stdio.h>

void PrintNumbers1toN(int);
void PrintNumbersNto1(int);

int main(void)
{
	int iNo;

	printf("Enter Number:\t");
	scanf("%d",&iNo);			//5

	PrintNumbers1toN(iNo);
	PrintNumbersNto1(iNo);

	return 0;
}
void PrintNumbers1toN(int iNo)
{
	if(iNo==0)
		return;
	
	    PrintNumbers1toN(iNo-1);//adhi condition mang print
     	printf("%d",iNo);		//12345

}
void PrintNumbersNto1(int iNo)
{
	if(iNo==0)
		return;

	printf("%d",iNo);			//54321
	PrintNumbersNto1(iNo-1);	//adhi print mang condition
}