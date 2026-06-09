#include<stdio.h>
int main()
{
	int n,a,b,c,d,e;
	scanf("%d",&n);
	a=n%100;
	b=(n/100)%100;
	c=(n/10000)%100;
	d=(n/1000000)%100;
	e=(n/100000000)%100;
	printf("Grade %02d,College %02d,Major %02d,Class %02d,Number %02d",e,d,c,b,a);
	return 0;
	
	
	
}
	
	
	
