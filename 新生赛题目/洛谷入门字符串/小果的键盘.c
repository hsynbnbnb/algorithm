#include<stdio.h>
#include<string.h>
int main()
{
	char s[100000000];
	long long count=0;
	long long l,i;
	scanf("%lld",&l);
	scanf("%s",s);
	long long n=strlen(s);
	for(i=0;i<n-1;i++){
		if(s[i+1]=='K'&&s[i]=='V'){
			count++;	
			s[i+1]='A';
			s[i]='A';
		
		}}
		for(i=0;i<n-1;i++){
		if(s[i+1]=='V'&&s[i]=='V'){
			count++; 
			break;
		}
			
		if(s[i+1]=='V'&&s[i]=='V'){
			count++;
			break;
		}}
	printf("%lld",count);
	return 0;
}
