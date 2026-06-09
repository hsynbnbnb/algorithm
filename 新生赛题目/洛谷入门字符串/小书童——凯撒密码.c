#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
	/*int n,i;
	scanf("%d",&n);
	char sp[55];
	gets(sp);
	int k=strlen(sp);
	for(i=0;i<k;i++){
		printf("%c",sp[i]+n);
	}
	return 0;*/
char sp[55];
int n;
	scanf("%d",&n);
int i=0,j;
scanf("%s",sp);
for(j=0;j<n;j++){
		printf("%c",sp[j]+n);
	}
	return 0;



}
