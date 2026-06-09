#include<stdio.h>
int gcd(int m,int n){/*此处的花括号不能遗漏*/ 
int r;
r=m%n;
while(r!=0){
	m=n;
	n=r;
	r=m%n;
}
return n;}

int main()
{
	int a,b,c;
	scanf("%d%d",&a,&b);
	c=gcd(a,b);
	printf("%d",c);
	return 0;
}
