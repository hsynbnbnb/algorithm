#include<stdio.h>
#include<string.h>
int main()
{
/*	char arr[20]="fuck";注意打双引号 
	printf("%s",arr);
	return 0;
	输出fuck
	char arr[20]="fuck";
	printf("%s",arr+1);
	return 0;输出uck*/ 
	char *sp="fuck";
	printf("%.*s",3,sp+1);
	 return 0;
}
