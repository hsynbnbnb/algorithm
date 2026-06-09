#include<stdio.h>
int main()
{
	int a,b,c,d,sum;
	double e;
	scanf("%d%d%d%d",&a,&b,&c,&d);
	sum=a+b+c+d;
	e=sum/4;
	printf("%d\n",sum);
	printf("%.1lf\n",e);
	return 0;
}
