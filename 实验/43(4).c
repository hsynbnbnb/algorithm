#include<stdio.h>
int main()
{
	int i,n,a,b,c,d;
	double sum;
	scanf("%d",&n);
	a=-1;
	b=-1;
	d=0;
	sum=0;
	for(i=1;i<=n;i++){
	b=b+2;
	a=-a;
	d=d+1;
	c=a*d/b;
	sum=sum+c;}
	printf("%lf",sum);
	return 0;
}
