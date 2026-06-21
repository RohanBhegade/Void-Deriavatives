#include<stdio.h>

int main(void)
{

  struct demo1{
	  char chChar;
	  double dNo;
    }obj1;

  #pragma pack(4)
  struct demo2{
	  char chChar;
	  double dNo;
    }obj2;

  #pragma pack(1)
  struct demo3{
	  char chChar;
	  double dNo;
    }obj3;

  #pragma pack()
  struct demo4{
	  char chChar;
	  double dNo;
    }obj4;

	 printf("Size of obj1 is %d\n",sizeof(obj1));		//16
	 printf("Size of obj2 is %d\n",sizeof(obj2));		//12
	 printf("Size of obj3 is %d\n",sizeof(obj3));		//9
	 printf("Size of obj4 is %d\n",sizeof(obj4));		//16

	return 0;
}