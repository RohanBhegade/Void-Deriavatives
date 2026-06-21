#include<stdio.h>

int main(void)
{

  struct demo{
	  char chChar;
	  double dNo;
    };

  #pragma pack(1)

  struct demo obj;

	printf("%d",sizeof(obj)); //16

	return 0;
}
	
