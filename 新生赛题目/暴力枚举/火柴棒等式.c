#include<stdio.h>
	int ans=0;
int n,a,b,c;
count[10]={6,2,5,5,4,5,6,3,7,6};
int f(int s){
	/*return count[s];*/
	if(s==0){/*检查方法：看有无变量使用混乱*/ 
		return 6;
	}
	int p=0;
	while(s!=0){
		p+=count[s%10];
		s=s/10;/*未考虑多位数字的情况*/ 
	}return p;
}
int main()
{
	scanf("%d",&n);
	for(a=0;a<720;a++){
		for(b=0;b<720;b++){
/*	if(f(a)+f(b)+f(c)+4==n&&a+b==c){*/
if(f(a)+f(b)+f(a+b)+4==n){
		ans++;
		}}
	}printf("%d",ans);
	return 0;
}
