#include<stdio.h>
#include<math.h>
int main()
{
	double m,n,r;
	double j,k;
	scanf("%lf %lf %lf",&m,&n,&r);
	j=m/n;
	k=ceil(j)*r;
	printf("%.0lf",k);
	return 0;
	
	
}
