#include<stdio.h>
#include<string.h>

int main()
{
	char str[20],ch;
	char *ptr;

	printf("\n\nEnter The String:\t");									//Enter The String:       Rohan Bhegade
	gets(str);
	printf("\n\nEnter Character To Be Found:\t");						//Enter Character To Be Found:    g
	scanf("%c",&ch);

	ptr=strchr(str,ch);

	if(ptr==NULL)
		printf("\n\nCharacter Is Not Found\n");
	else
		printf("\n\nCharacter Is found At %d Location\n",(ptr-str)+1);	//Character Is found At 10 Location

	 return 0;
}