#include<stdio.h>
double mypow(double x,double n);
int main()
{double x,n,k;
scanf("%lf%lf",&x,&n);
k=mypow(x,n);
printf("result=%lf",k);	
}
double mypow(double x,double n){
	int i;
	double sum=1;
	for(i=1;i<=n;i++){
		sum*=x;
	}
	return sum;
}
