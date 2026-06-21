#include<stdio.h>
#include<string.h>

int main()
{
	char str[20],ch;
	char *ptr;

	printf("\n\nEnter The String:\t");										//Enter The String:       Rohan1
	gets(str);
	printf("\n\nEnter Character To Be Found :\t");							//Enter Character To Be Found :   1
	scanf("%c",&ch);

	ptr=strrchr(str,ch);

	if(ptr==NULL)
		printf("\n\nCharacter Is Not Found\n");
	else
		printf("\n\nCharacter Is Found At %d Location\n",(ptr-str)+1);		//Character Is Found At 6 Location

	return 0;
}