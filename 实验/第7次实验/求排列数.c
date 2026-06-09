#include<stdio.h>
double fact(double n);
int main()
{double n,m,k;
scanf("%lf%lf",&m,&n);
k=fact(n)/fact(n-m);
printf("result=%.0lf",k);
return 0;
}
double fact(double n){
	int i,sum=1;
	for(i=1;i<=n;i++){
		sum*=i;
		
	}
	return sum;
	
}

