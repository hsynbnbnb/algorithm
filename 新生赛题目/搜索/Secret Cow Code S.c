#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{char *sp;
	long long n,index;
	sp = (char *)malloc(sizeof(char) * 100);  
	scanf("%s",sp);
		scanf("%lld",&n);
	int len1=strlen(sp);
	int len2=len1;
	while(n>len2){
		len2*=2;
	}
	while(n>len1){
	int	k=len2/2+1;
		if(n>k){
		/*	index=n-k;*/
		n=n-k;
		}else if(n==k){
			/*index=n-1;*/
			n--;
		}len2/=2;
	}printf("%c",sp[n-1]);
	return 0; 
}
