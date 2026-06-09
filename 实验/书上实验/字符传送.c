#include<stdio.h>
int main()
{
	char sp1[100];
	char sp2[100];
	gets(sp1);
	char *str=sp1;
	int k=0;
	int cnt=0;
	while(*str!='\0'){
		sp2[k]=*str;
		k++;
		str++;
		cnt++;
		if(cnt%3==0){
			sp2[k]='*';
		k++;
		cnt=0;
		 
		}
	}sp2[k]='\0';
	puts(sp2);
	return 0;
}
