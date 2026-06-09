#include<stdio.h>
#include<string.h>
int main()
{
	int n;
	scanf("%d",&n);
	char sp[55];
	scanf("%s",sp);
	int k=strlen(sp);//strlen不会计入sp后面的'\0' 
	for(int i=0;sp[i]!='\0';i++){
	//	sp[i]=(sp[i]-'a'+n)%26+'a';
	sp[i]=((int)sp[i]-(int)'a'+n)%26+'a'; 
	}
	puts(sp);
	return 0;
}
