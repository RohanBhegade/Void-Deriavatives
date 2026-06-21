#include<stdio.h>
#include<string.h>

int main()
{
	char string1[20],string2[20],*ptr;

	printf("\n\nEnter The String:\t");										//Enter The String:       Rohan
	gets(string1);
	printf("\n\nEnter String To Be Found:\t");								//Enter String To Be Found:       h
	gets(string2);

	ptr=strstr(string1,string2);

	if(ptr==NULL)
	{
		puts("\n\nString Not Found\n");
	}										
	else
	{
		printf("\n\nString Is Found At %d Location\n",(ptr-string1)+1);		//String Is Found At 3 Location
	
		printf("\n\nString Found In '%s'\n",ptr);							//String Found In 'han'

	}

	return 0;
}