#include<stdio.h>
double p(int n,int x);
int main()
{
	int n,x;
	while(scanf("%d,%d",&n,&x)!=EOF&&n>=0){
	double a=p(n,x);
		printf("%lf\n",a);
	}return 0;
}
double p(int n,int x){
	if(n==0){
		return 1;
	}else if(n==1){
		return x;
	}else if(n>1){
		return ((2.0*n-1)*x*p(n-1,x)-(n-1)*p(n-2,x))/n;
	}

}
