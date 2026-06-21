#include<stdio.h>

int main(void)
{
	wchar_t wchar = 'A';
	wchar_t wszStr[6] = L"Hello";
	wchar_t *pwszStr = L"Hello";

	printf("%d\n",sizeof(wchar));		//2
	printf("%d\n",sizeof(wszStr));		//12
	printf("%d\n",sizeof(pwszStr));		//4
	printf("%d\n",strlen(wszStr));		//1
	printf("%d\n",wcslen(wszStr));		//5

	return 0;
}