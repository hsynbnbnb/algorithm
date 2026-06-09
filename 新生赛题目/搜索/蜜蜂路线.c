#include<stdio.h>
int main(){
	int a=1,b=1,c=1,n,i,m;
	scanf("%d %d",&m,&n);
	for(i=3;i<=n-m+1;i++){
		c=a+b;
		a=b;
		b=c;
	}printf("%d",c);
	return 0;
} 
