#include<stdio.h>
#include<tchar.h>

int main(void)
{
	TCHAR chChar = 'A';
	TCHAR szStr[] = _TEXT("Hello");
	TCHAR *pszStr = _T("Hello");

	printf("%d\n",sizeof(chChar));		//1
	printf("%d\n",sizeof(szStr));		//6
	printf("%d\n",sizeof(pszStr));		//4
	printf("%d\n",_tcslen(szStr));		//5

	return 0;
}
